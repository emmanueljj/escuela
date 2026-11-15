import numpy as np
#1
mediciones = np.arange(1,25)
print(mediciones)
#2
matriz_de_pixeles = mediciones.reshape(8,3)
print(matriz_de_pixeles)

#3
lote_imagenes = matriz_de_pixeles[np.newaxis,:,:]
#4
tensor_final = np.expand_dims(lote_imagenes,axis = 3)

tensor_final = np.squeeze(tensor_final)
print(tensor_final.shape)

datos_planos = np.ravel(tensor_final)       #comparte memoria con el vector original
datos_planos[0]= -99

print(matriz_de_pixeles)
