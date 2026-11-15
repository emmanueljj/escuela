import csv
from pathlib import Path

def gestionar_rutas_y_metadatos(nombre_archivo = "predictive_maintenance_dataset.csv"):
    """
    Valida la existencia del archivo y de la carpeta 'Datos', muestra los metadatos en consola 
    y los guarda en un archivo .txt.
    """
    
    rutaActual = Path.cwd()
    ruta_datos = rutaActual / "datos"
    ruta_archivo = ruta_datos / nombre_archivo
    
    # Validar existencia mediante código
    if not ruta_datos.exists():
        raise FileNotFoundError(f"La carpeta '{ruta_datos}' no existe.")
    if not ruta_archivo.exists():
        raise FileNotFoundError(f"El archivo '{ruta_archivo}' no existe.")
        
    metadatos = (
        f"Directorio de trabajo rutaActual: {rutaActual}\n"
        f"Nombre del archivo: {ruta_archivo.name}\n"
        f"Extensión: {ruta_archivo.suffix}\n"
        f"Nombre sin extensión: {ruta_archivo.stem}\n"
        f"Directorio padre: {ruta_archivo.parent}\n"
        f"Ruta construida: {ruta_archivo}\n"
    )
    
    # Mostrar en consola
    print(metadatos)
    
    # Guardar en un archivo txt
    ruta_salida_txt = rutaActual / "metadatos_archivo.txt"
    with open(ruta_salida_txt, "w", encoding="utf-8") as f:
        f.write(metadatos)
        
    return ruta_archivo

def cargar_dataset(ruta_archivo):
    """
    Lee el archivo CSV apoyándose exclusivamente en el módulo estándar csv.
    Itera sobre las filas y discrimina entre variables continuas (métricas 1 a 9) 
    y variables discretas/categóricas (failure, device), almacenándolas en listas nativas.
    """
    # Listas para almacenar las variables
    dispositivos = []
    fallos = []
    metricas = {f"metric{i}": [] for i in range(1, 10)}
    
    with open(ruta_archivo, mode='r', encoding='utf-8') as f:
        lector_csv = csv.DictReader(f)      # llave es el nombre de la columna y el valor es el de la celda
        
        for fila in lector_csv:
            # Variables discretas/categóricas
            dispositivos.append(fila.get("device", "")) #"" inserta un string vacio en caso de no haber valor
            fallos.append(fila.get("failure", ""))  # lo mismo con failure
            
            # Variables continuas (métricas 1 a 9)
            for i in range(1, 10):
                llave_metrica = f"metric{i}"
                if llave_metrica in fila:
                    try:
                        valor_numerico = float(fila[llave_metrica])
                        metricas[llave_metrica].append(valor_numerico)
                    except ValueError:
                        metricas[llave_metrica].append(None) # Manejo básico de valores faltantes/erróneos
                        
    return dispositivos, fallos, metricas

def crear_directorios_resultados():
    """
    Genera dinámicamente las carpetas de resultados para métricas agrupadas,
    no agrupadas y sus respectivas visualizaciones gráficas (EDA).
    """
    cwd = Path.cwd()
    
    # Definición de las rutas de los directorios requeridos en la práctica
    directorios = [
        cwd / "Resultados" /"Resultados_Agrupados",
        cwd / "Resultados" /"Resultados_No_Agrupados",
        cwd / "Resultados" /"Resultados_Graficos_Agrupados",
        cwd / "Resultados" /"Resultados_Graficos_No_Agrupados"
    ]
    
    # Creación automática de directorios si no existen
    for dir_path in directorios:
        dir_path.mkdir(parents=True, exist_ok=True)
        
    return {
        "res_agrupados": cwd / "Resultados" / "Resultados_Agrupados",
        "res_no_agrupados": cwd / "Resultados" /"Resultados_No_Agrupados",
        "graficos_agrupados": cwd / "Resultados" /"Resultados_Graficos_Agrupados",
        "graficos_no_agrupados": cwd / "Resultados" /"Resultados_Graficos_No_Agrupados"
    }