def rango(datos):
    """
    calcula el rango usando los datos
    """
    return max(datos)-min(datos)

def rango1(lSup, lInf):
    """
    calcula el rango usando los limites superiores e inferiores
    """
    return lSup[-1]-lInf[0]

def rango2(xi):
    """
    calcula el rango usando las marcas de clase
    """
    return xi[-1]-xi[0]

def desvCuartilica(fabs: list, facs: list, limInf : list) -> float:
    """
    calcula la desviacion cuartilica usando la fracuencia absoluta, acumulada y los limites inferiores
    """
    
    n = facs[-1]
    amplitud = limInf[1] - limInf[1]
    localizacion = [(3*n)/4,(1*n)/4]
    i=0
    while facs[i] < localizacion[0]:
        i+=1
    q3 = limInf[i] + (localizacion[0] - facs[i-1]) * (amplitud) /fabs[i]
    
    i=0
    while facs[i] < localizacion[1]:
        i+=1
    q1 = limInf[i] + (localizacion[0] - facs[i-1]) * (amplitud) /fabs[i]
    
    return round(((q3-q1)/2),4)

def desvCuartilica2(q3,q1):
    return (q1-q3)/2
    
def desvMedia(xi : list,fj : list, ro : float) -> float:
    """
    calcula la desviacion media usando las marcas de class, frecuencias absolutas y media aritmetica
    """
    sumatoria = 0
    
    for i in range(len(fj)):
        sumatoria += fj[i] * abs(xi[i] - ro )
    
    return round((sumatoria/sum(fj)),4)

def desvMedia2(datos):
    sumatoria = 0
    media = sum(datos)/len(datos)
    for dato in datos:
        sumatoria += abs(dato-media)
    return sumatoria/len(datos)
    
def var_desvStandar(xi : list,fj : list, ro : float, tipo: str) -> float:
    """
    calcula la varianza y desviacio standar uando usando las marcas de class, frecuencias absolutas y media aritmetica
    segun escoja el usuario, puedes obtener una u otra.
    
    tipo: (d) desv standar, (v) varianza 
    """
    sumatoria = 0 
    for i in range(len(fj)):
        sumatoria += fj[i] * ((xi[i] - ro ) ** 2) 
    
    
    return round((sumatoria/sum(fj)),4) if tipo == "v" else round(((sumatoria/sum(fj))**0.5),4)
    
def var_desvStandar2(datos,tipo):
    sumatoria = 0
    media = sum(datos)/len(datos)
    for dato in datos:
        sumatoria += (dato-media)**2
    return round((sumatoria/len(datos)),4) if (tipo == 'v') else round((sumatoria/len(datos))**0.5,4)

def chevyPop(media :float , var: float, k: int) -> str:
    """
    sirve para ambos tipos de datos
    """
    
    porcentaje = (1 - (k**-2))*100
    
    return(f"aproximadamente el {porcentaje}% de las observaciones se encuentra en el intervalo {media-(var*k)} y {media+(var*k)}")
    
def z_score(xi : list, media: float, Desv : float) -> list:
    z = []
    for i in range(len(xi)):
        z.append((xi[i]-media)/Desv)
    return z

def z_score2(datos : list) -> list:
    z = []
    media = sum(datos)/len(datos)
    desv = 0    
    for dato in datos:
            desv += (dato-media)**2
    desv = (desv/len(datos))**0.5
    
    for dato in datos:
        z.append((dato-media)/desv)
    return z

def cv(media : float ,var: float) -> float:
    """
    calcula el coeficiente de variacion usando la media y la varianza.
    Funciona igual para datos agrupados que para los que no.
    """
    return (media/var)*100

if __name__ == '__main__':
    rango(datos)
    rango1(lSup, lInf)
    rango2(xi)
    desvCuartilica(fabs, facs, limInf)
    desvCuartilica2(q3,q1)
    desvMedia(xi,fj , ro )
    desvMedia2(datos)
    var_desvStandar(datos, tipo)
    chevyPop(media , var , k)
    z_score2(datos)
    cv(media ,var )