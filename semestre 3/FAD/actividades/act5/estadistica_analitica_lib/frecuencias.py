def ln(x : float) -> float:
    resultado = 0
    termino = 1
    try:
        for i in range(1,1000):
            termino *= (x - 1) / (x)
            resultado += (termino/i)
    except :
        print("no se puede obtener ln(0)")
    return resultado

def sturges(n  : float) -> float:
    return int(2 + ln(n)/ln(2)) #se uso el 2 y caste (int) para hacer el techo
    
def obtenerDatos(archivoNombre : str) -> float:
    datos = []
    try:
        archivo = open(archivoNombre,'r')
        lineas = archivo.readlines()
        for linea in lineas:
            palabras = linea.split("\n")
            datos.append(float(palabras[0]))
        archivo.close()
        return datos
    except FileNotFoundError:
        print("no se encontro el archivo")

def amplitud(r  : float,k  : float) -> float:
    return int(1 + r/k) # +1 para el techo

def limites(minimo  : float , amplitud  : float , n : int ) -> tuple:
    inf = []
    valor = minimo
    limite_superior = minimo + (amplitud * (n+1))

    while valor < limite_superior:
        inf.append(valor)
        valor += amplitud
        
    return (inf[0:-1],inf[1:])

def marcasDeclase(limitesInferiores : list ,limitesSuperiores : list) -> list:
    MarcasDeclase = []
    for i in range(len(limitesSuperiores)):
        MarcasDeclase.append((limitesSuperiores[i] + limitesInferiores[i])/2)
    return MarcasDeclase

def frecuenciasAbsoluta(datos : list ,limitesInferiores : list ,limitesSuperiores  : list) -> list:
    fabs = []
    for i in range(len(limitesInferiores)):
        contador = 0
        for z in range(len(datos)):
            if(limitesInferiores[i] <= datos[z] < limitesSuperiores[i]):
                contador+=1
        fabs.append(contador)
    return fabs

def fracuenciaAcumulada(fabs  : list) -> list:
    facs = []
    suma = 0
    for i in range(len(fabs)):
        suma += fabs[i]
        facs.append(suma)
    return facs

def frecuenciasRelaticas(fabs  : list,n : int) -> list:
    frel = []
    for i in range(len(fabs)):
        frel.append(round((fabs[i]/n),4))
    return frel

def frecuenciasRelaticasAcumulada(fabs  : list,n : int) -> list:
    frel = []
    acumulado = 0
    for i in range(len(fabs)):
        acumulado += round((fabs[i]/n),4)
        frel.append(round(acumulado,4))
    frel[-1]= 1
    return frel

if __name__ == '__main__':
    ln(x)
    sturges(n)
    obtenerDatos(archivoNombre)
    amplitud(r,k)
    limites(minimo, amplitud, n)
    marcasDeclase(limitesInferiores,limitesSuperiores)
    frecuenciasAbsoluta(datos,limitesInferiores,limitesSuperiores)
    fracuenciaAcumulada(fabs)
    frecuenciasRelaticas(fabs,n)
    frecuenciasRelaticasAcumulada(fabs,n)
    