def momentoCrudo( fj: list, xi: list, r: int)->float:
    """
    calcula el r-simo momento crudo, usando las marcas de clase y las frecuencias absolutas
    """
    sumatoria = 0
    
    for i in range(len(fj)):
        sumatoria += fj[i]*(xi[i]**r)
    return round((sumatoria/sum(fj)),4)

def momentoCrudo2(datos,r):
    momento = 0
    for dato in datos:
        momento += dato**r
    return momento/len(datos)
  
def momentoCentral( fj: list, xi: list, r: int, media : float)->float:
    """
    calcula momento central de orden r al rededor de la media, usando las marcas de clase y las frecuencias absolutas
    """
    sumatoria = 0
    for i in range(len(fj)):
        sumatoria += fj[i]*((xi[i]-media)**r)
    return round((sumatoria/sum(fj)),4)
    
def momentoCentral2(datos,r):
    momento = 0
    media = sum(datos)/len(datos)
    for dato in datos:
        momento += (dato - media)**r
    return momento/len(datos)
    
def momentoArbitrario( fj: list, xi: list, r: int, a : float)->float:
    """
    calcula momento de orden r al rededor de A, usando las marcas de clase y las frecuencias absolutas
    """
    sumatoria = 0
    for i in range(len(fj)):
        sumatoria += fj[i]*((xi[i]-a)**r)
    return round((sumatoria/sum(fj)),4)

def momentoArbitrario2(datos,r,a):
    momento = 0
    for dato in datos:
        momento += (dato - a)**r
    return momento/len(datos)  

def momentoStandarizado(fj: list, xi: list, r: int, media : float) -> float:
    """
    calcula los momentos estandarizados usando un momento central y la deviacion estandar
    """
    sumatoria = 0
    for i in range(len(fj)):
        sumatoria += fj[i]*((xi[i]-media)**r)
    momento = sumatoria/sum(fj)
    sumatoria = 0
    for i in range(len(fj)): #calculamos el momento central 2
        sumatoria += fj[i]*((xi[i]-media)**2)
    desv = (sumatoria/sum(fj))**(0.5)
    
    return round((momento/(desv**r)),4)

def momentoStandarizado2(datos,r):
    momento = 0
    media = sum(datos)/len(datos)
    desv = 0    
    
    for dato in datos:
            desv += (dato-media)**2
    desv = (desv/len(datos))**0.5
    
    for dato in datos:
        momento += (dato - media)**r
    return (momento/len(datos))/(desv**r)

def cofFPearson (fj: list, xi: list, media : float) -> float:
    """
    calcula el coeficiente Fisher de Pearson usando un momento central y la deviacion estandar
    """
    sumatoria = 0
    for i in range(len(fj)):
        sumatoria += fj[i]*((xi[i]-media)**3)
    momento3 = sumatoria/sum(fj)
    sumatoria = 0
    for i in range(len(fj)): #calculamos el momento central 2
        sumatoria += fj[i]*((xi[i]-media)**2)
    desv = (sumatoria/sum(fj))**(0.5)
    
    coef = round((momento3/(desv**3)),4)
    tipo = 'centrada'
    if coef > 0: tipo = 'derecha'
    if coef < 0: tipo = 'izquierda'
    
    return (coef,tipo)

def cofFPearson2(datos):
    momento = 0
    media = sum(datos)/len(datos)
    desv = 0    
    
    for dato in datos:
            desv += (dato-media)**2
    desv = (desv/len(datos))**0.5
    
    for dato in datos:
        momento += (dato - media)**3
    return (momento/len(datos))/(desv**3)

def coefPearson1(media : float, moda: float,desv: float) -> float:
    """
    calcula eso
    """
    return round(((media - moda)/desv),4)

def coefPearson2(media : float, mediana: float,desv: float) -> float:
    """
    calcula eso
    """
    return round((3*(media-mediana)/desv),4)

def coeficienteSesgo(q3,q1,q2)->float:
    return ((q3+q1-(q2*2))/(q3-q1))

def exezoDeCurtosis(fj: list, xi: list, media : float) -> float:
    """
    calcula el coeficiente Fisher de Pearson usando un momento central y la deviacion estandar
    """
    sumatoria = 0
    for i in range(len(fj)):
        sumatoria += fj[i]*((xi[i]-media)**4)
    momento4 = sumatoria/sum(fj)
    sumatoria = 0
    for i in range(len(fj)): #calculamos el momento central 2
        sumatoria += fj[i]*((xi[i]-media)**2)
    den = sumatoria/sum(fj)
    
    k = round((momento4/(den**2))-3,4)
    tipo = 'mesocurtica'
    if k > 0: tipo = 'leptocurtica'
    if k < 0: tipo = 'platicurtica'
    
    return (k,tipo)

def exezoDeCurtosis2(datos):
    momento = 0
    media = sum(datos)/len(datos)
    desv = 0    
    
    for dato in datos:
            desv += (dato-media)**4
    desv = (desv/len(datos))**0.5
    
    for dato in datos:
        momento += (dato - media)**4
    return (momento/len(datos))/(desv**4)-3
    
def curtosisP(p90:float,p10:float,p75:float,p25:float)-> float:
    """
    calcula la curtosis percentilica
    """
    resultado = ((p90-p10)/(p75-p25))
    tipo = 'mesocurtico'
    if resultado > 2.91 : tipo = 'leptocurtico'
    if resultado < 2.91 : tipo = 'platicurtico'
    
    return (resultado,tipo)

def mostrar_tabla_resultados(diccionario: dict) -> None:
    """
    Muestra los datos en una tabla adaptada al contenido sin usar librerías.
    """
    if not diccionario:
        print("El diccionario está vacío.")
        return

    # Calcular el ancho necesario basado en el texto más largo
    max_key = max(len(str(k)) for k in diccionario.keys())
    max_val = max(len(str(v)) for v in diccionario.values())

    # Definir el ancho de las columnas con un pequeño margen de espacio (padding)
    ancho_col1 = max_key + 2
    ancho_col2 = max_val + 2
    ancho_total = ancho_col1 + ancho_col2 + 3  # Bordes laterales y central

    punto_medio = ancho_col1 + 1

    margen_sup = ""
    margen_inf = ""
    margen_central = ""

    # Construir los bordes dinámicamente según el tamaño del contenido
    for i in range(ancho_total):
        if i == 0:
            margen_sup += "╔"
            margen_inf += "╚"
            margen_central += "╠"
        elif i == punto_medio:
            margen_sup += "╦"
            margen_inf += "╩"
            margen_central += "╬"
        elif i == ancho_total - 1:
            margen_sup += "╗"
            margen_central += "╣"
            margen_inf += "╝"
        else:
            margen_sup += "═"
            margen_inf += "═"
            margen_central += "═"

    secuencia = margen_sup + "\n"
    
    # Rellenar filas asegurando el alineamiento exacto
    for clave, valor in diccionario.items():
        str_clave = str(clave)
        str_valor = str(valor)
        
        espacios1 = ancho_col1 - len(str_clave) - 1
        espacios2 = ancho_col2 - len(str_valor) - 1
        
        secuencia += f"║ {str_clave}{' ' * espacios1}║ {str_valor}{' ' * espacios2}║\n"
        secuencia += margen_central + "\n"
        
    secuencia += margen_inf
    print(secuencia)
    
def imprimirTabla(diccionario: dict) -> None:
    """
    imprime la tabla de frecuencias usando cada columna de datos como parametro
    """
    if not diccionario:
        print("no se introdujo el diccionario")
        return
    
    titulos = list(diccionario.keys())
    tamanosColumnas = []
    puntos_medios = []
    acumulado = 0
    claves = list(diccionario.keys())
    filas = len(diccionario[claves[0]])
    
    # Calculamos el tamaño óptimo por columna evaluando tanto los datos como el título
    for k, v in diccionario.items():
        max_valor_datos = max(len(str(i)) for i in v)
        max_largo = max(max_valor_datos, len(str(k)))
        
        acumulado += max_largo + 3
        tamanosColumnas.append(max_largo + 2)
        puntos_medios.append(acumulado)
        
    if puntos_medios:
        puntos_medios.pop(-1)
        
    ancho_total = sum(tamanosColumnas) + len(puntos_medios) + 2
    margen_sup = ""
    margen_inf = ""
    margen_central = ""
    
    # Construir los bordes dinámicamente según el tamaño del contenido
    for i in range(ancho_total):
        if i == 0:
            margen_sup += "╔"
            margen_inf += "╚"
            margen_central += "╠"
        elif i in puntos_medios:
            margen_sup += "╦"
            margen_inf += "╩"
            margen_central += "╬"
        elif i == ancho_total - 1:
            margen_sup += "╗"
            margen_central += "╣"
            margen_inf += "╝"
        else:
            margen_sup += "═"
            margen_inf += "═"
            margen_central += "═"
            
    secuencia = margen_sup + "\n"
    
    # 1. Imprimir la fila de Títulos / Cabeceras
    secuencia += "║"
    for z in range(len(titulos)):
        t = str(titulos[z])
        # Ajustamos el texto al espacio disponible de la columna
        espacios = (tamanosColumnas[z] - 1) - len(t)
        secuencia += f" {t}{espacios * ' '}"
        if z != len(claves) - 1:
            secuencia += "║"
    secuencia += f"║\n{margen_central}\n"
    
    # 2. Imprimir las Filas de Datos
    for i in range(filas):
        secuencia += "║"
        for z in range(len(claves)):
            dato = str(diccionario[claves[z]][i])
            espacios = (tamanosColumnas[z] - 1) - len(dato)
            secuencia += f" {dato}{espacios * ' '}"
            if z != len(claves) - 1:
                secuencia += "║"
                
        if i == filas - 1:
            secuencia += f"║\n{margen_inf}\n"
        else:
            secuencia += f"║\n{margen_central}\n"
            
    print(secuencia)
    
if __name__ == '__main__':
    momentoCrudo( fj , xi , r)
    momentoCrudo2(datos, r)
    momentoCentral( fj , xi , r , media)
    momentoCentral2(datos, r)
    momentoArbitrario( fj , xi , r , a)
    momentoArbitrario2( datos , r , a)
    momentoStandarizado(fj , xi , r , media) 
    momentoStandarizado(datos, r) 
    cofFPearson (fj , xi , media)
    cofFPearson2 (datos)
    coefPearson1(media , moda ,desv)
    coefPearson2(media , mediana ,desv)
    coeficienteSesgo(q3,q1,q2)
    exezoDeCurtosis(fj , xi , media) 
    exezoDeCurtosis2(datos) 
    curtosisP(p90,p10,p75,p25)
    mostrar_tabla_resultados(diccionario) 
    imprimirTabla(diccionario)