from pathlib import Path
import numpy as np

actual = Path.cwd()
rutaArchivo = Path(actual,"sensores_ambientales.csv")
if rutaArchivo.is_file():
    print("se encontro el archivo:")
    datos = np.genfromtxt(rutaArchivo, names= True, filling_values= -99.0, dtype= None, delimiter=',')
    humedad = datos["Humedad"]
    contaminacion = datos["Contaminacion"]
    union = np.column_stack((humedad,contaminacion))
    union = union.reshape(6,2)
    np.savetxt("datos_salida.csv",union,delimiter=',',fmt='%.2f',header="Humedad, Contaminacion", comments='')
    print("se genero el archivo con los campos humedad y contaminacion")
    