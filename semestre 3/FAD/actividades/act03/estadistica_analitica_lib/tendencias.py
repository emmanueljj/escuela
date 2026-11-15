def ln(x : float) -> float:
    """
    aproxima ln(x) con 1000 temrinos a partir de sumatorias
    """
    
    resultado = 0
    termino = 1
    try:
        for i in range(1,1000):
            termino *= (x - 1) / (x)
            resultado += (termino/i)
    except :
        print("no se puede obtener ln(0)")
    return resultado
        
def exp(numero : float) -> float:
    """
    aproxima la e^x con 100 terminos a partir de sumatorias
    """
    
    resultado = 1
    termino = 1
    for i in range(1,100):
        termino *= numero / i
        resultado += termino
    return resultado

def mediaAritmetica(xi : list,fj : list) -> float:
    """
    calcula la media aritmetica para datos agrupados usando las marcas de clase (xi) y las frecuencias absolutas (fj)
    """
    suma = 0 
    for i in range(len(xi)):
        suma += xi[i] * fj[i]
    return round((suma/sum(fj)),4)

def mediaAritmetica2(datos):
    return sum(datos)/len(datos)

def mediana(fabs: list,facs : list,liInf : list) -> float:     ##esta bien
    """
    calcula la mediana usando las frecuencias absolutas, acumuladasm limites inferiores y el numero de datos
    """
    amplitud = liInf[1]-liInf[0]
    mitad = sum(fabs)/2
    i=0
    while facs[i] < mitad:
        i+=1
    return round((liInf[i]+ (mitad-facs[i-1])*(amplitud)/fabs[i]),4)

def mediana2(datos):
    """
    Calcula la mediana para datos continuos sin agrupar.
    Maneja correctamente cantidades pares e impares de forma exacta.
    """
    n = len(datos)
    datosOrdenados = sorted(datos)
    
    if n % 2 == 1:
        # Si es impar, retorna el valor del centro exacto (índice entero)
        return datosOrdenados[n // 2]
    else:
        # Si es par, retorna el promedio de los dos valores centrales
        idx2 = n // 2
        idx1 = idx2 - 1
        return (datosOrdenados[idx1] + datosOrdenados[idx2]) / 2

def moda(fabs : list,limInf : list,amplitud : float ) -> list:     ##esta bien
    r"""
    calcula la o las modas de una tabla de frecuencias.
    usa frecuencias absolutas, limites inferiores, y la amplitud de los intervalos
    usa ∆1(d1) y ∆2 (d2).
    """
    mayor = fabs[0]
    modas = []
    z = 0
    
    #encuentra la moda mayor
    for i in range(len(fabs)):
        if fabs[i] > mayor:
            mayor = fabs[i]
            z=i
    #busca modas similares a la mayor dentro de la lista de frecuencias absolutas        
    frecuencias_modales = [i for i, x in enumerate(fabs) if x == fabs[z]]
    print(frecuencias_modales)
    
    #calcula las modas con d1 y d2
    for i in range(len(frecuencias_modales)):
        d1 = fabs[frecuencias_modales[i]]-(fabs[frecuencias_modales[i]-1])
        d2 = fabs[frecuencias_modales[i]]-(fabs[frecuencias_modales[i]+1])
        modas.append(round((limInf[frecuencias_modales[i]]+((d1*amplitud)/(d1+d2))),4))
    #retorna un arreglo con la o las modas encontradas
    return modas

def moda2(datos):
    """
    Calcula la moda (o modas) para datos continuos sin agrupar.
    Ordena la lista internamente y retorna una lista con los valores más repetidos.
    """
    datos.sort()
    
    modas = []
    max_repeticiones = 0
    conteo_actual = 1
    
    for i in range(1, len(datos)):
        if datos[i] == datos[i-1]:
            conteo_actual += 1
        else:
            if conteo_actual > max_repeticiones:
                max_repeticiones = conteo_actual
                modas = [datos[i-1]]
            elif conteo_actual == max_repeticiones:
                modas.append(datos[i-1])
            
            conteo_actual = 1
            
    if conteo_actual > max_repeticiones:
        max_repeticiones = conteo_actual
        modas = [datos[-1]]
    elif conteo_actual == max_repeticiones:
        modas.append(datos[-1])
        
    if max_repeticiones == 1 and len(modas) == len(datos):
        return []
        
    return (modas)
        
def meGeom(xi : list, fj : list) -> float:
    r"""
    calcula la media geometrica usando las marcas de clase y la frecuencias abolutas.
    Se tuvo que usar la formula que usa ln y exp, ya que sino tiene problemas con los decimales
    y obvio para varios terminos me truena la lap.
    usando
    $$G = \exp\left( \frac{1}{N} \sum_{i=1}^{k} f_i \cdot \ln(x_i) \right)$$
    
    """
    suma = 0
    for i in range(len(xi)):
        suma += fj[i] * ln(xi[i]) 
    return (round((exp(suma/sum(fj))),4))

def meGeom2(datos):
    sumatoria = 0
    for dato in datos:
        sumatoria += ln(dato)
        return exp(sumatoria/len(datos))
    
def mediaArm(xi : list,fj : list) -> float:
    r"""
    calcula la media armonica usando las marcas de clase y las frecuencias absolutas, usando esta formula:
    
    $$G = \frac{N}{ \sum_{j=1}^{k} \frac{f_i}{x_i}}$$
    
    """
    sumatoria = 0
    for i in range(len(xi)):
        sumatoria += fj[i]/xi[i]
    return round((sum(fj)/sumatoria),4)

def mediaArm2(datos):
    sumatoria = 0 
    for dato in datos:
        sumatoria += (1/dato)
    return (len(datos)/sumatoria)

def rcm(xi : list,fj : list) -> float:
    """
    calcula la raiz cuadrada media usando las marcas de clase y las frecuencias absolutas
    """
    suamtoria = 0
    for i in range(len(xi)):
        suamtoria += fj[i]*(xi[i]**2)
    return round(((suamtoria/sum(fj))**0.5),4)

def rcm2(datos):
    sumatoria = 0 
    for dato in datos:
        sumatoria += dato**2
    return sumatoria/len(datos)
    
def genCDM(tipo : str, fabs: list, facs: list, no: int , limInf : list) -> float:
    """
    Es una generalizacion de la formula que calcula Cuartiles, Deciles, Percentiles
    sus parametros son:
        tipo: Cuartiles (c), Deciles (d), Percentiles (p).
        fabs: frecuencias absolutas.
        facs: frecuencias acumuladas.
        no: numero de cuartil, decil o percentil a buscar.
        limInf: limites reales inferiores de cada clase.
    """
    n = facs[-1]
    q = {'c':4,'d':10,'p':100}
    amplitud = limInf[1] - limInf[1]
    localizacion = (no*n)/q[tipo]
    i=0
    while facs[i] < localizacion:
        i+=1
    return round((limInf[i] + (localizacion - facs[i-1]) * (amplitud) /fabs[i]),4)

def genCDM2(datos, tipo, k):
    q = {'c': 4, 'd': 10, 'p': 100}
    n = len(datos)
    
    datos_ordenados = sorted(datos)    
    posicion = (k * (n + 1)) / q[tipo]
    
    # Ajustamos al índice de Python
    idx = int(posicion) - 1
    
    if posicion.is_integer():
        return round(datos_ordenados[idx], 4)
    else:
        return round((datos_ordenados[idx] + (posicion - int(posicion)) * (datos_ordenados[idx + 1] - datos_ordenados[idx])), 4)

if __name__ == '__main__':
    ln(x)
    exp(numero)
    mediaAritmetica(xi,fj)
    mediaAritmetica2(datos)
    mediana(n,fabs,facs,liInf)
    mediana2(datos)
    moda(fabs,limInf,amplitud)
    moda2(datos)
    meGeom(xi, fj)
    meGeom2(datos)
    mediaArm(xi,fj)
    mediaArm2(datos)
    rcm(xi,fj)
    rcm(datos)
    genCDM(datos,tipo,k)