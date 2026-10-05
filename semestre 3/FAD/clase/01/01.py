lecturas = list()
erroneas = list()

for i in range(0,3):
    lectura = float(input(f"ingresa la lectura [{i}]: "))
    lecturas.append(lectura)
    

for i in range(0,3):
    if(-10 > lecturas[i] or lecturas[i] > 47):
        erroneas.append(lecturas[i])
        lecturas.remove(lecturas[i])
        lectura = float(input(f"ingresa la lectura [{i}]: "))
        lecturas.append(lectura)

# for i in range(0,4):
#     if(-10 < lecturas[i]< 47 ):
#         erroneas.append(lecturas[i])
#         lecturas.remove(i)
#         lecturas.pop((random.randrange(-10, 48)))

centrales = lecturas[3:9]
lecturas_decendente = sorted(lecturas, reverse=True)


##  REPORTE 
print(f"Lecturas: {lecturas}")
print(f"Lecturas: {lecturas[3:6]}")

print(f"lecturas erroneas: {len(erroneas)}\n{erroneas}")
print(f"lecturas desendentes: {lecturas_decendente}")
print(f"max: {max(lecturas)}\nmin:{min(lecturas)}")