from pathlib import Path
import numpy as np

actual = Path.cwd()
rutaArchivo = Path(actual,"sensores_ambientales.csv")
if rutaArchivo.is_file():
    print("se encontro el archivo:")
    temeperaturas = np.genfromtxt(rutaArchivo, delimiter= ',' , usecols= 1,
                           ndmin= 2, filling_values= np.nan, 
                           dtype= np.float32)
    temeperaturasFiltrados = temeperaturas[temeperaturas > 23] 
print(temeperaturasFiltrados)