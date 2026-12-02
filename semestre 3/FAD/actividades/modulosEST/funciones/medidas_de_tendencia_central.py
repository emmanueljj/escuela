def medir():
    mediciones = []
    for i in range(0, 5):
        medicion = float(input(f"medicion [{i}]: "))
        mediciones.append(medicion)
    return tuple(mediciones)

def calcular_producto(datos):
    prod = 1
    for d in datos:
        prod *= d
    return prod

def calcular_raiz_cuadrada(x):
    if x < 0:
        print("No se puede calcular la raíz cuadrada de un número negativo.")
    if x == 0:
        return 0.0
    estimacion = x / 2.0
    while True:
        siguiente = (estimacion + x / estimacion) / 2.0
        if abs(siguiente - estimacion) < 1e-9:
            return siguiente
        estimacion = siguiente

def piso(x):
    entero = int(x)
    if x < 0 and x != entero:
        return entero - 1
    return entero

def techo(x):
    entero = int(x)
    if x > 0 and x != entero:
        return entero + 1
    return entero

def calcular_promedios(datos, pesos=None):
    """
    esta roña sirve para calcular las medias, los pesos sirven para calcular la media ponderada,
    si no hay pesos el valor por defecto es 1.
    """
    n = len(datos)
    if n == 0:
        print("La tupla de datos no puede estar vacía.")
    
    # 1. Promedio Aritmético
    aritmetico = sum(datos) / n
    
    # 2. Promedio Ponderado
    if pesos is None:
        pesos = [1] * n
    if len(pesos) != n:
        print("La longitud de los pesos debe coincidir con la de los datos.")
    ponderado = sum(d * p for d, p in zip(datos, pesos)) / sum(pesos)
    
    # 3. Promedio Geométrico
    if any(d <= 0 for d in datos):
        geometrico = None
    else:
        geometrico = calcular_producto(datos) ** (1 / n)
        
    # 4. Promedio Armónico
    if any(d <= 0 for d in datos):
        armonico = None
    else:
        armonico = n / sum(1 / d for d in datos)
        
    # 5. Mediana
    datos_ord = sorted(datos)
    if n % 2 == 1:
        mediana = datos_ord[n // 2]
    else:
        mediana = (datos_ord[n // 2 - 1] + datos_ord[n // 2]) / 2
        
    # 6. Moda
    frecuencias = {}
    for d in datos:
        frecuencias[d] = frecuencias.get(d, 0) + 1
    max_frec = max(frecuencias.values())
    modas = [k for k, v in frecuencias.items() if v == max_frec]
    moda = modas if len(modas) > 1 else modas[0]
    
    # 7. Raíz Cuadrada Media (RCM)
    suma_cuadrados = sum(d ** 2 for d in datos)
    rcm = calcular_raiz_cuadrada(suma_cuadrados / n)
    
    return {
        "aritmetico": aritmetico,
        "ponderado": ponderado,
        "geometrico": geometrico,
        "armonico": armonico,
        "mediana": mediana,
        "moda": moda,
        "rcm": rcm
    }


def calcular_cuantiles(datos):
    """
    esta roña calcula los cuartiles obviamente xD
    """
    datos_ord = sorted(datos)
    n = len(datos_ord)
    if n == 0:
        print("La tupla de datos no puede estar vacía.")
        
    def interpolar(p):
        k = (p / 100) * (n - 1)
        f = piso(k)
        c = techo(k)
        if f == c:
            return datos_ord[int(k)]
        return datos_ord[f] + (datos_ord[c] - datos_ord[f]) * (k - f)

    cuartiles = {f"Q{i}": interpolar(i * 25) for i in range(1, 4)}
    deciles = {f"D{i}": interpolar(i * 10) for i in range(1, 10)}
    percentiles = {f"P{i}": interpolar(i) for i in range(1, 100)}
    
    return {
        "cuartiles": cuartiles,
        "deciles": deciles,
        "percentiles": percentiles
    }
    
def mostrar_tabla_resultados(resultados):
    print("┌" + "─" * 25 + "┬" + "─" * 22 + "┐")
    print(f"│ {'Métrica / Categoría':<23} │ {'Valor':<20} │")
    print("├" + "─" * 25 + "┼" + "─" * 22 + "┤")
    
    for k, v in resultados.items():
        if isinstance(v, dict):
            print(f"│ {k.upper():<23} │ {'':<20} │")
            print("├" + "─" * 25 + "┼" + "─" * 22 + "┤")
            for sub_k, sub_v in v.items():
                val_str = f"{sub_v:.4f}" if isinstance(sub_v, float) else str(sub_v)
                print(f"│   {sub_k:<21} │ {val_str:<20} │")
        else:
            val_str = f"{v:.4f}" if isinstance(v, float) else str(v)
            print(f"│ {k:<23} │ {val_str:<20} │")
            
    print("└" + "─" * 25 + "┴" + "─" * 22 + "┘")

if __name__ == '__main__':
    datos_usuario = medir()
    res_promedios = calcular_promedios(datos_usuario)
    res_cuantiles = calcular_cuantiles(datos_usuario)
    resultados_totales = {**res_promedios, **res_cuantiles}
    mostrar_tabla_resultados(resultados_totales)