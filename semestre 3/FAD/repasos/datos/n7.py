import numpy as np

# Matriz 5x3: 5 días (filas) x 3 sectores (columnas)
consumo = np.array([
    [150.5,  45.2,  80.0], # Lunes
    [160.1, np.nan, 85.5], # Martes
    [148.9,  42.1,  78.2], # Miércoles
    [175.0,  50.0, np.nan], # Jueves
    [140.2,  40.5,  75.0]  # Viernes
])

promedios_por_sensor= np.nanmean(consumo,axis=0, keepdims=True)
suma_por_dia = np.nansum(consumo,axis=1, keepdims=True)
#enocontrar los mayores a 80 en la ultma columna
maquinaria = consumo[0:5,2:3]
maquinarias_tope = np.sum(maquinaria>80)
desviacion = consumo - promedios_por_sensor
print(f"promedios_por_sensor: \n{promedios_por_sensor}")
print(f"suma_por_dia: \n{suma_por_dia}")
print(f"ultima columna: \n{maquinaria}")
print(f"maquinarias_tope: \n{maquinarias_tope}")
print(f"desviacion: \n{desviacion}")