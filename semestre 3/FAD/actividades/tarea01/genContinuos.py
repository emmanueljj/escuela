import random as rd
documento = "continuos.txt"
with open(documento, 'w') as archivo:
    for i in range(120):
        archivo.write(str(round((rd.uniform(30,100) + rd.random()),2)) + "\n")
        