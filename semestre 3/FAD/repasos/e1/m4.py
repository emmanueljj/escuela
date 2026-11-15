import math

es_par = lambda  x: True if(x%2==0) else False

def analizar_numero(numero):
    if numero > 0:
        return (round(math.sqrt(numero),4),es_par(numero))
    else: return es_par(numero)

print(es_par(9))
print(analizar_numero(8))

