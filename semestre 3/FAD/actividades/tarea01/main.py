#importo todo de cada archivo ya que no uso librerias externas ni propias de python

from estadistica_analitica_lib.frecuencias import *
from estadistica_analitica_lib.tendencias import *
from estadistica_analitica_lib.dispersion import *
from estadistica_analitica_lib.forma import *

def discretos(archivo):
    #
    #   MODULO 1
    #               Obtendencion de los datos calculo de frecuencias y clases
    datos = obtenerDatos(archivo)
    n = len(datos)
    nClases = sturges(n)
    r = rango(datos)
    amplitudDeIntervalos = amplitud(r,nClases) 

    #almcaena dos listas [inferiores],[superiores]
    limitesReales = limites(min(datos),amplitudDeIntervalos,nClases) 
    xi = marcasDeclase(limitesReales[0],limitesReales[1])
    #frecuencias
    fabs = frecuenciasAbsoluta(datos,limitesReales[0],limitesReales[1])
    facs = fracuenciaAcumulada(fabs)
    frel = frecuenciasRelaticas(fabs,n)
    frelac = frecuenciasRelaticasAcumulada(fabs,n)

    #
    #   MODULO 2 :
    #               medidas de tendencia central

    media = mediaAritmetica(xi,fabs)
    med = mediana(fabs,facs,limitesReales[0])
    mod = moda(fabs,limitesReales[0],amplitudDeIntervalos)
    mGeom = meGeom(xi,fabs)
    mArm = mediaArm(xi,fabs)
    RCM = rcm(xi,fabs)

    #
    #   MODULO 3:
    #           Medidas de dispersion

    rango_limites = rango1(limitesReales[0], limitesReales[1])
    rango_marcas = rango2(xi)
    desCuart = desvCuartilica(fabs,facs,limitesReales[0])
    dvm = desvMedia(xi,fabs,media)
    deS = var_desvStandar(xi,fabs,media,'d')
    var = var_desvStandar(xi,fabs,media,'v')
    
    #
    #   MODULO 4:
    #             forma

    mom_crudo_3 = momentoCrudo(fabs, xi, 3)
    mom_central_3 = momentoCentral(fabs, xi, 3, media)
    mom_est_3 = momentoStandarizado(fabs, xi, 3, media)

    # Coeficientes de asimetría
    fisher_pearson = cofFPearson(fabs, xi, media)
    p_pearson1 = coefPearson1(media, mod[0], deS)
    p_pearson2 = coefPearson2(media, med, deS)

    # Cuartiles para sesgo y curtosis percentílica
    q1 = genCDM('c', fabs, facs, 1, limitesReales[0])
    q2 = genCDM('c', fabs, facs, 2, limitesReales[0]) # Equivalente a la mediana
    q3 = genCDM('c', fabs, facs, 3, limitesReales[0])
    sesgo_cuartiles = coeficienteSesgo(q3, q1, q2)

    # Curtosis
    ex_curtosis = exezoDeCurtosis(fabs, xi, media)

    p10 = genCDM('p', fabs, facs, 10, limitesReales[0])
    p25 = genCDM('p', fabs, facs, 25, limitesReales[0])
    p75 = genCDM('p', fabs, facs, 75, limitesReales[0])
    p90 = genCDM('p', fabs, facs, 90, limitesReales[0])
    curt_percentilica = curtosisP(p90, p10, p75, p25)


    diccionario = {
        'n': n,
        'clases': nClases,
        'rango': r,
        'amplitud': amplitudDeIntervalos,
        'max' : max(datos),
        'min:' :min(datos),
        # 'limites inf': limitesReales[0],
        # 'limites sup': limitesReales[1],
        # 'marcas de clase': xi,
        # 'fabs': fabs,
        # 'facs': facs,     estas estan disponibles en la siguiente tabla
        # 'frel': frel,
        # 'frelac': frelac,
        'Media Aritmetica': media,
        'Mediana': med,
        'Modas': mod,
        'Media Geometrica': mGeom,
        'Media armonica': mArm,
        'RCM': RCM,
        'Q3': genCDM('c',fabs,facs,3,limitesReales[0]),
        'Decil [10]': genCDM('d',fabs,facs,10,limitesReales[0]),
        'Percentil [20]': genCDM('p',fabs,facs,2,limitesReales[0]),
        'rango_limites': rango_limites,
        'rango_marcas': rango_marcas,
        'desCuart': desCuart,
        'desviacion media': dvm,
        'deesviacion standar': deS,
        'varianza ': var,
        'Momento Crudo 3': mom_crudo_3,
        'Momento Central 3': mom_central_3,
        'Momento Estandarizado 3': mom_est_3,
        'Fisher-Pearson': fisher_pearson,
        'Coef. Pearson 1': p_pearson1,
        'Coef. Pearson 2': p_pearson2,
        'Sesgo Cuartiles': sesgo_cuartiles,
        'Exceso de Curtosis': ex_curtosis,
        'Curtosis Percentílica': curt_percentilica,
    }

    tabla = {
        'limites inf': limitesReales[0],
        'limites sup': limitesReales[1],
        'marcas de clase': xi,
        'fabs': fabs,
        'facs': facs,
        'frel': frel,
        'frelac': frelac
    }

    mostrar_tabla_resultados(diccionario)
    imprimirTabla(tabla)
    
def continuos(archivo):
    datos = obtenerDatos(archivo)
    q1 = genCDM2(datos, 'c', 1)
    q2 = genCDM2(datos, 'c', 2) 
    q3 = genCDM2(datos, 'c', 3)
    p10 = genCDM2(datos, 'p', 10)
    p25 = genCDM2(datos, 'p', 25)
    p75 = genCDM2(datos, 'p', 75)
    p90 = genCDM2(datos, 'p', 90)

    med = mediaAritmetica2(datos)
    mod = moda2(datos)
    mGeom = meGeom2(datos)
    mArm = mediaArm2(datos)
    raiz_cm = rcm2(datos)

    # 3. Dispersión
    desCuart = desvCuartilica2(q3, q1)
    dvm = desvMedia2(datos)
    var = var_desvStandar2(datos, 'v')
    deS = var_desvStandar2(datos, 'd')
    z_sc = z_score2(datos)

    # 4. Forma y Momentos
    # Usando r=3 para asimetría y r=4 para curtosis como estándar
    a = 5.0 # Valor arbitrario de ejemplo
    mom_crudo = momentoCrudo2(datos, 3)
    mom_central = momentoCentral2(datos, 3)
    mom_arbitrario = momentoArbitrario2(datos, 3, a)
    mom_estandarizado = momentoStandarizado2(datos, 4)

    fisher = cofFPearson2(datos)
    # cop1 = coefPearson1(med,mod[0],deS)
    cop2 = coefPearson2(med,med,deS)
    ex_curtosis = exezoDeCurtosis2(datos)

    # Funciones de escalares que se mantienen iguales
    sesgo = coeficienteSesgo(q3, q1, q2)
    curt_p = curtosisP(p90, p10, p75, p25)

    # 5. Diccionario y salida
    diccionario_continuos = {
        'Q1': q1,
        'Mediana (Q2)': q2,
        'Q3': q3,
        'Moda': mod,
        'Media Geométrica': mGeom,
        'Media Armónica': mArm,
        'RCM': raiz_cm,
        'Desviación Cuartílica': desCuart,
        'Desviación Media': dvm,
        'Varianza': var,
        'Desviación Estándar': deS,
        'Momento Crudo (r=3)': mom_crudo,
        'Momento Central (r=3)': mom_central,
        'Momento Arbitrario (r=3)': mom_arbitrario,
        'Momento Estandarizado (r=4)': mom_estandarizado,
        'Fisher-Pearson': fisher,
        'Exceso Curtosis': ex_curtosis,
        'Sesgo (Bowley)': sesgo,
        'Curtosis Percentílica': curt_p
    }

    mostrar_tabla_resultados(diccionario_continuos)
        
###     preguntar por el tipo de datos
i=0
while i != 1:
    archivo = ''
    decicion = input("Datos continuos(c),discretos(d): ")
    if decicion == 'c':
        continuos('datos/decimales.txt')
        i = int(input("1 salir, otro continuar: "))
    else: 
        discretos('datos/enteros.txt')
        i = int(input("1 salir, otro continuar: "))
           