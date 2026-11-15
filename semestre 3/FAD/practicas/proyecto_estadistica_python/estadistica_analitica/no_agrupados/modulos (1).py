import math

#   1. Luis
def MediaAritmetica(datos) -> float:
    suma = 0
    n = len(datos)

    for xi in datos:
        suma += xi

    return suma / n

def MediaGeometrica(datos) -> float:
    suma = 0
    n = len(datos)

    for xi in datos:
        suma += math.log10(xi)

    return 10 ** (suma / n)

def MediaArmonica(datos) -> float:
    suma = 0
    n = len(datos)

    for xi in datos:
        suma += 1 / xi

    return n / suma

def Mediana(datos) -> float:
    ordenados = sorted(datos)
    n = len(ordenados)
    mitad = n // 2

    if n % 2 == 0:
        return (ordenados[mitad - 1] + ordenados[mitad]) / 2
    else:
        return ordenados[mitad]

def Rcm(datos):
    suma = 0

    for xi in datos:
        suma += xi * xi

    rcm = math.sqrt(suma / len(datos))

    return rcm

def Zscore(datos, x):
    return ((x-MediaAritmetica(datos))/DesvEstandar(datos))

def Moda(datos):
    frecuencias = {}
    mayorfi = 0
    modas = []

    for xi in datos:
        if xi in frecuencias:
            frecuencias[xi] += 1
        else:
            frecuencias[xi] = 1

    for xi, fi in frecuencias.items():
        if fi > mayorfi:
            mayorfi = fi
            modas = [xi]
        elif fi == mayorfi:
            modas.append(xi)

    if mayorfi == 1:
        return None

    if len(modas) == 1:
        return modas[0]

    return modas

def Cuantil(datos, k, q) -> float:
    ordenados = sorted(datos)
    n = len(ordenados)
    posicion = k * n / q

    if posicion.is_integer():
        indice = int(posicion)

        if indice == 0:
            return ordenados[0]

        return (ordenados[indice - 1] + ordenados[indice]) / 2

    return ordenados[math.ceil(posicion) - 1]

def Rango(datos) -> float:
    return max(datos) - min(datos)

def DesvCuartilica(datos) -> float:
    q1 = Cuantil(datos, 1, 4)
    q3 = Cuantil(datos, 3, 4)

    return (q3 - q1) / 2

def DesvMedia(datos) -> float:
    suma = 0
    n = len(datos)
    media = MediaAritmetica(datos)

    for xi in datos:
        suma += abs(xi - media)

    return suma / n

def Varianza(datos) -> float:
    suma = 0
    n = len(datos)
    media = MediaAritmetica(datos)

    for xi in datos:
        suma += (xi - media) ** 2

    return suma / n

def DesvEstandar(datos) -> float:
    return math.sqrt(Varianza(datos))

def CoeficienteVariacion(datos) -> float:
    media = MediaAritmetica(datos)
    desviacion = DesvEstandar(datos)

    return (desviacion / abs(media)) * 100

def ImprimirCalculos(datos):
    print("\n===== MEDIDAS DE TENDENCIA CENTRAL =====")

    print(f"Media aritmetica: {MediaAritmetica(datos):.4f}")
    print(f"Media geometrica: {MediaGeometrica(datos):.4f}")
    print(f"Media armonica: {MediaArmonica(datos):.4f}")
    print(f"Raiz cuadratica media: {Rcm(datos):.4f}")
    print(f"Mediana: {Mediana(datos):.4f}")

    moda = Moda(datos)

    if moda is None:
        print("Moda: No hay moda")
    else:
        print(f"Moda: {moda}")

    print("\n===== CUARTILES =====")

    for k in range(1, 4):
        print(f"Q{k}: {Cuantil(datos, k, 4):.4f}")

    print("\n===== DECILES =====")

    for k in range(1, 10):
        print(f"D{k}: {Cuantil(datos, k, 10):.4f}")

    print("\n===== PERCENTILES =====")

    for k in range(1, 100):
        print(f"P{k}: {Cuantil(datos, k, 100):.4f}")

    print("\n===== Z-SCORE  =====")
    datos_prueba = [10, 15, 12, 10, 18, 20]
    for valor_prueba in [10, 15, 20]:
        print(f"Z-score de {valor_prueba}: {Zscore(datos_prueba, valor_prueba):.4f}")

    print("\n===== MEDIDAS DE DISPERSION =====")
    
    print(f"Rango: {Rango(datos):.4f}")
    print(f"Desviacion cuartilica: {DesvCuartilica(datos):.4f}")
    print(f"Desviacion media: {DesvMedia(datos):.4f}")
    print(f"Varianza: {Varianza(datos):.4f}")
    print(f"Desviacion estandar: {DesvEstandar(datos):.4f}")
    print(f"Coeficiente de variacion: {CoeficienteVariacion(datos):.4f}%")

def main() -> None:
    datos = [10, 15, 12, 10, 18, 20, 15, 10, 14, 16]

    ImprimirCalculos(datos)
    
#   2. Emmanuel

def momento_crudo(datos: list, r: int) -> float:
    """Calcula el momento de orden 'r' respecto al origen."""
    n = len(datos)
    if n == 0:
        return 0.0
    return sum(x**r for x in datos) / n

def momento_origen_arbitrario(datos: list, a: float, r: int) -> float:
    """Calcula el momento de orden 'r' respecto a un valor arbitrario 'a'."""
    n = len(datos)
    if n == 0:
        return 0.0
    return sum((x - a)**r for x in datos) / n

def momento_central(datos: list, r: int) -> float:
    """Calcula el momento de orden 'r' respecto a la media aritmética."""
    n = len(datos)
    if n == 0:
        return 0.0
    media = sum(datos) / n
    return sum((x - media)**r for x in datos) / n

def momento_adimensional(datos: list, r: int) -> float:
    """Calcula el momento en forma adimensional dividiendo el momento central entre la desviación estándar elevada a 'r'."""
    n = len(datos)
    if n <= 1:
        return 0.0
    media = sum(datos) / n
    # Se utiliza desviación estándar poblacional para mantener consistencia con los momentos centrales
    desviacion_estandar = (sum((x - media)**2 for x in datos) / n) ** 0.5
    momento_c = sum((x - media)**r for x in datos) / n
    
    if desviacion_estandar == 0:
        return 0.0
    return momento_c / (desviacion_estandar**r)

def coeficiente_asimetria_fisher_pearson(datos: list) -> float:
    """Calcula el coeficiente de asimetría basado en momentos (momento adimensional de orden 3)."""
    return momento_adimensional(datos, 3)

def coeficiente_pearson_1(datos: list) -> float:
    """Calcula el coeficiente de asimetría de Pearson basado en la Moda."""
    n = len(datos)
    if n <= 1:
        return 0.0
    media = sum(datos) / n
    # Desviación estándar muestral
    desviacion_estandar = (sum((x - media)**2 for x in datos) / (n - 1)) ** 0.5
    
    # Cálculo de la moda
    conteo = {}
    for x in datos:
        conteo[x] = conteo.get(x, 0) + 1
    moda = max(conteo, key=conteo.get)
    
    if desviacion_estandar == 0:
        return 0.0
    return (media - moda) / desviacion_estandar

def coeficiente_pearson_2(datos: list) -> float:
    """Calcula el coeficiente de asimetría de Pearson basado en la Mediana."""
    n = len(datos)
    if n <= 1:
        return 0.0
    media = sum(datos) / n
    desviacion_estandar = (sum((x - media)**2 for x in datos) / (n - 1)) ** 0.5
    
    # Cálculo de la mediana
    datos_ordenados = sorted(datos)
    mitad = n // 2
    if n % 2 == 0:
        mediana = (datos_ordenados[mitad - 1] + datos_ordenados[mitad]) / 2.0
    else:
        mediana = datos_ordenados[mitad]
        
    if desviacion_estandar == 0:
        return 0.0
    return 3 * (media - mediana) / desviacion_estandar

def _calcular_percentil(datos_ordenados: list, p: float) -> float:
    """Función de apoyo interna para calcular cuantiles mediante interpolación lineal."""
    n = len(datos_ordenados)
    k = (n - 1) * p
    f = int(k)
    c = k - f
    if f + 1 < n:
        return datos_ordenados[f] + c * (datos_ordenados[f + 1] - datos_ordenados[f])
    return datos_ordenados[f]

def coeficiente_sesgo_cuantiles(datos: list) -> float:
    """Calcula el coeficiente de sesgo de Bowley basado en cuartiles."""
    n = len(datos)
    if n < 4:
        return 0.0
    datos_ordenados = sorted(datos)
    q1 = _calcular_percentil(datos_ordenados, 0.25)
    q2 = _calcular_percentil(datos_ordenados, 0.50)  # Mediana
    q3 = _calcular_percentil(datos_ordenados, 0.75)
    
    denominador = q3 - q1
    if denominador == 0:
        return 0.0
    return (q3 + q1 - 2 * q2) / denominador

def exceso_curtosis(datos: list) -> float:
    """Calcula el exceso de curtosis basado en momentos (restando 3 al momento adimensional de orden 4)."""
    return momento_adimensional(datos, 4) - 3.0

def curtosis_percentilica(datos: list) -> float:
    """Calcula la curtosis basada en cuantiles (rango intercuartílico sobre el rango entre el percentil 90 y 10)."""
    n = len(datos)
    if n < 4:
        return 0.0
    datos_ordenados = sorted(datos)
    q1 = _calcular_percentil(datos_ordenados, 0.25)
    q3 = _calcular_percentil(datos_ordenados, 0.75)
    p10 = _calcular_percentil(datos_ordenados, 0.10)
    p90 = _calcular_percentil(datos_ordenados, 0.90)
    
    denominador = 2 * (p90 - p10)
    if denominador == 0:
        return 0.0
    return (q3 - q1) / denominador

if __name__ == "__main__":
    main()
