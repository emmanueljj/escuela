import numpy as np
import matplotlib.pyplot as plt
from pathlib import Path
import sys
from estadistica_analitica_lib.tendencias import mediaAritmetica2, mediana2, rcm2, genCDM2
from estadistica_analitica_lib.dispersion import rango, desvMedia2, var_desvStandar2
from estadistica_analitica_lib.forma import coeficienteSesgo, exezoDeCurtosis2

## NOTA: para ejecutar este script es indispensable tener:
## 1.carpeta "datos": con los 3 4 archivos de las mediciones nombrados 0,1,2,3
## 2.modulo estadistico (el que hice en la actividad 1)

# 1. Lectura y Estructuración de Datos
carpeta_datos = Path('datos')
carpeta_datos.mkdir(exist_ok=True)

#diccionario de nombres de archivos - condicion
archivos_objetivo = [
    ("0.csv", "Estado Sano"),
    ("1.csv", "Condición de Falla A"),
    ("2.csv", "Condición de Falla B"),
    ("3.csv", "Condición de Falla C")
]

nombres_estados = [estado for _, estado in archivos_objetivo]
canales = ['CH2', 'CH3', 'CH4']
estados = []

# verificacion de archivos

for nombre_archivo, nombre_estado in archivos_objetivo:
    archivo = carpeta_datos / nombre_archivo
    #lectura del documento
    datos = np.loadtxt(archivo, delimiter=',', skiprows=21, usecols=(1, 2, 3))
    estados.append(datos)

# Construir el tensor único de NumPy (N_estados, N_muestras, N_fases)
tensor_datos = np.array(estados)
print(f'Dimensiones del tensor final (N_estados, N_muestras, N_fases): {tensor_datos.shape}')

# 2. Cálculo de Estadísticos con Funciones Propias

carpeta_resultados = Path('Resultados/Estadisticas')    #crea la ruta
carpeta_resultados.mkdir(parents=True, exist_ok=True)   #crea la carpeta (sino existe)

ruta_csv = carpeta_resultados / 'estadisticas_diagnostico.csv'
resumen_ch2 = []

with open(ruta_csv, 'w', encoding='utf-8') as f:
    f.write('Estado,Canal,Media,Mediana,Varianza,Desviacion_Estandar,Rango,RMS,Q1,Q3,Sesgo_Bowley,Curtosis\n')  #cabecera
    
    for i, estado in enumerate(nombres_estados):    #abre cada archivo (estado)
        for c_idx, canal in enumerate(canales):     #abre cada canal (ch2-4)
            datos_canal = tensor_datos[i, :, c_idx].tolist()
            
            # Cálculo de los 10 estadísticos (datos no agrupados)
            media = mediaAritmetica2(datos_canal)
            mediana = mediana2(datos_canal)
            var = var_desvStandar2(datos_canal, 'v')
            desv = var_desvStandar2(datos_canal, 'd')
            r_val = rango(datos_canal)
            rms = rcm2(datos_canal)
            
            q1 = genCDM2(datos_canal, 'c', 1)
            q2 = genCDM2(datos_canal, 'c', 2) 
            q3 = genCDM2(datos_canal, 'c', 3)
            sesgo = coeficienteSesgo(q3, q1, q2)
            curtosis = exezoDeCurtosis2(datos_canal)
            
            f.write(f'{estado},{canal},{media:.4f},{mediana:.4f},{var:.4f},{desv:.4f},{r_val:.4f},{rms:.4f},{q1:.4f},{q3:.4f},{sesgo:.4f},{curtosis:.4f}\n')
            
            # Filtrar un canal (CH2) para la tabla de consola (N_estados x M_metricas)
            if canal == 'CH2':
                resumen_ch2.append([estado, media, var, rms, desv, r_val, curtosis])

print(f'\nResultados almacenados en: {ruta_csv}')
print('\n' + '='*100)
print(f"{'TABLA RESUMEN - ANÁLISIS DE FALLAS EN CANAL CH2':^100}")
print('='*100)
print(f"{'Estado':<22} | {'Media (V)':<10} | {'Varianza':<10} | {'RMS (V)':<10} | {'Desv. Est.':<10} | {'Rango (V)':<10} | {'Curtosis':<10}")
print('-'*100)
for fila in resumen_ch2:
    print(f"{fila[0]:<22} | {fila[1]:<10.4f} | {fila[2]:<10.4f} | {fila[3]:<10.4f} | {fila[4]:<10.4f} | {fila[5]:<10.4f} | {fila[6]:<10.4f}")
print('='*100)


# 3. Visualización de Diagnóstico
carpeta_graficos = Path('Resultados/Graficos')
carpeta_graficos.mkdir(parents=True, exist_ok=True)

# Extraer series temporales del Canal CH2 para los 4 estados
datos_ch2 = [tensor_datos[0, :, 0], tensor_datos[1, :, 0], tensor_datos[2, :, 0], tensor_datos[3, :, 0]]
colores = ['#2ca02c', '#ff7f0e', '#d62728', '#9467bd'] # Sano (Verde), A (Naranja), B (Rojo), C (Morado)

# --- GRÁFICO 1: Boxplots Superpuestos ---
plt.figure(figsize=(10, 6))
bplot = plt.boxplot(datos_ch2, labels=nombres_estados, patch_artist=True, 
                    boxprops=dict(facecolor='lightblue', color='navy'),
                    medianprops=dict(color='red', linewidth=2.5))

for patch, color in zip(bplot['boxes'], colores):
    patch.set_facecolor(color)
    patch.set_alpha(0.7)

plt.title('Distribución de Amplitudes por Condición Operativa (Canal CH2)', fontsize=14, fontweight='bold')
plt.ylabel('Amplitud de Señal (Voltaje)', fontsize=12)
plt.xlabel('Condición del Motor', fontsize=12)
plt.grid(True, axis='y', linestyle='--', alpha=0.7)
plt.savefig(carpeta_graficos / 'boxplot_diagnostico.png', dpi=300, bbox_inches='tight')
plt.close() # Cierra la figura para no sobreponer

# --- GRÁFICO 2: Histogramas de Densidad ---
plt.figure(figsize=(10, 6))
for i in range(4):
    plt.hist(datos_ch2[i], bins=50, alpha=0.5, label=nombres_estados[i], color=colores[i], density=True)

plt.title('Espectro de Variación: Estado Sano vs Fallas (Canal CH2)', fontsize=14, fontweight='bold')
plt.xlabel('Amplitud de Señal (Voltaje)', fontsize=12)
plt.ylabel('Densidad de Frecuencia', fontsize=12)
plt.legend(loc='upper right', frameon=True)
plt.grid(True, linestyle='--', alpha=0.7)
plt.savefig(carpeta_graficos / 'histograma_diagnostico.png', dpi=300, bbox_inches='tight')
plt.close()

print(f'Gráficos exportados a: {carpeta_graficos}')

# 4. Discusión
"""
#1. ¿Qué métrica o canal muestra la mayor sensibilidad o la mayor desviación respecto al estado sano?

El CH4 es el que exhibe las desviaciones más marcadas frente al estado sano conforme evolucionan las fallas.

Métricas más sensibles: La Varianza (junto con la Desviación Estándar) y la Curtosis.
    videncia en los datos: Mientras que en el Estado Sano el CH4 tiene una Varianza de 0.5550, en la Falla C esta métrica se dispara a 0.6409, 
    siendo el valor de dispersión más alto de toda la tabla. Paralelamente, la Curtosis del CH4 sufre la deformación más extrema de todas las señales: 
    pasa de -0.8647 en el estado sano a -1.3671 en la Falla C, lo que indica un cambio drástico en la forma de la onda (los datos se alejan fuertemente del centro).

#2. ¿Es posible separar o clasificar claramente los diferentes niveles de falla basándose únicamente 
#   en este análisis estadístico descriptivo?


Sí es posible separar y clasificar los diferentes niveles de falla, pero no basándose en una sola métrica, ya que medidas como la Media permanecen 
casi estáticas en todos los estados (fluctuando mínimamente entre 1.65 y 1.69). La clasificación es posible si se observan las "firmas" o patrones 
de dispersión y energía:

    Condición de Falla A: Se distingue por una caída de energía. Es el único estado donde la Varianza y el RMS disminuyen en los tres canales respecto al
     motor sano (por ejemplo, el RMS del CH2 cae de 3.4360 a 3.3429).

    Condición de Falla B: Se caracteriza por un aumento uniforme de la vibración/energía. Los tres canales incrementan su Varianza, RMS y Rango casi a la par frente al estado sano.

    Condición de Falla C: Se identifica por un claro desbalance entre canales. Mientras el CH2 y CH3 mantienen varianzas moderadas (0.5604 y 0.6006), el CH4 absorbe el impacto de la falla, mostrando el Rango máximo absoluto (2.3600) y la mayor Desviación Estándar (0.8006).

"""


