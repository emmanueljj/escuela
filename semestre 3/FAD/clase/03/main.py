from pathlib import Path #1 importar path

#2  directorio actual
directorio_actual = Path.cwd()
print(directorio_actual)
# 3 construya mediante Path la ruta relativa hacia el archivo csv.
archivo = Path("2026/ventas.csv")
print(f"ruta completa: {archivo}")
print(f"nombre: {archivo.name}")
print(f"extencion: {archivo.suffix}")
print(f"archivo sin extencion: {archivo.stem}")
print(f"directorio padre: {archivo.parent}")

comprobacion1 = archivo.is_dir
print (f"directorio es: {comprobacion1}")

comprobacion2 = archivo.is_file()
print (f"el archivo es: {comprobacion2}")

print(p for p in Path("2026/ventas.csv").iterdir() if p.is_file())



# if archivo.is_file():
#     print(f"archivo:  {archivo.is_file}")
#     with open(archivo, 'r', encoding="utf-8", newline="") as miArchivo:
#         lineas = miArchivo.readlines()
#         for linea in lineas:
#             linea = linea.rstrip('\r\n')
#             palabras = linea.split(',')
#             for palabra in palabras:
#                 print(palabra)
        
        
