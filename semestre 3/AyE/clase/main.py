permitidas= 0
porEncima = 0
porDeBajo = 0
suma = 0
n = 0 
enEllimite = 0

while(n < 1):
    n = int(input("ingresa el numero de mediciones"))

for i in range(n):
    medicion = float(input("valor medicion:"))
    if(18 <= medicion <=25 ): enEllimite = enEllimite + 1
    if(medicion > 18): porEncima = porEncima + 1
    if(medicion > 18): porDeBajo = porDeBajo + 1 
    else: suma += medicion


promedio = suma/n

print(promedio)
print(permitidas)
print(porDeBajo)
print(porEncima)