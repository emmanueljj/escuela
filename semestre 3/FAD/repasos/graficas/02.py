# import estadistica_analitica_lib.frecuencias as est
from pathlib import Path
import csv
import matplotlib.pyplot as plt


actual = Path.cwd()
rutaArchivo = Path(actual,"ramen-ratings.csv")

estrellas = [0,0,0,0,0]
categorias = ["0-1","1-2","2-3","3-4","4-5"]
if rutaArchivo.is_file():
    with open(rutaArchivo, mode= 'r', encoding= 'utf-8') as archivo:
        lector = csv.DictReader(archivo)
        for fila in lector:
            if fila["Stars"] == "Unrated":
                continue
            elif float(fila["Stars"])< 1:
                estrellas[0]+=1
            elif 1 <= float(fila["Stars"]) < 2:
                estrellas[1]+=1
            elif 2 <= float(fila["Stars"]) < 3:
                estrellas[2]+=1
            elif 3 <= float(fila["Stars"]) < 4:
                estrellas[3]+=1
            else:
                estrellas[4]+=1
else :
    print("lo sentimos el arhivo no existe")

print(estrellas)
plt.pie(estrellas, labels= categorias, autopct="%1.1f%%")
plt.show()