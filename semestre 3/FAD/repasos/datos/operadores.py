import numpy as np

#creacion de vector columna y vector fila
columnaV = np.arange(1,6)[:,np.newaxis]
filaV = np.arange(1,6)[np.newaxis,:]

#aplicacion de brad Casting
multi = columnaV * filaV

print(multi)

fitrados = multi[(multi>=10) & (multi <=20)]  #jode la forma del vector
print(fitrados)
print(fitrados.shape)   #vecotr unidimencional


