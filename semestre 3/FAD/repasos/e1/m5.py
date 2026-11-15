from pathlib import Path

ruta = Path("calificaciones.txt")

with open(ruta, 'w', encoding = 'utf-8') as f:
    calificaciones = [
        ("Ana",85),
        ("Pedro",92),
        ("Juan",78),
        ("Ana",95),
        ("Maria",88),
        ("Pedro",60)
    ]
    for calificacion in calificaciones:
        f.write(f"{calificacion[0]},{calificacion[1]}\n")

with open(ruta, 'r', encoding = 'utf-8') as f:
    lineas = f.readlines()
    lineas = [linea.strip() for linea in lineas]
    
    datos = {linea.split(",")[0] : linea.split(",")[1] for linea in lineas }

print (lineas)