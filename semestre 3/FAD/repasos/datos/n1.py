import numpy as np

#array inicial
datos = np.linspace(0, 10, num=12)
print(f"inicial:\n{datos}")
#creacion de array bidimencional a partir de un array unidimencional
datos2= datos.reshape(3,4)
print(f"bidimencional:\n{datos2}")

#numero y tamaño de dimenciones 
print(f"\nndim: {datos2.ndim}\tTamaño de dimenciones: {datos2.shape}")

#ultimas dos columnas
sum_matriz = datos2[:,2:4]
print(f"\nultimas dos cols (vista no copia): \n{sum_matriz}")

#ultimas dos columnas usando copy
sum_matriz_2 = datos2[:,2:4].copy()
print(f"\nultimas dos cols (copia real): \n{sum_matriz}")

#modificacion de la bidimencional original a traves de una "copia"
sum_matriz[2,0] = 5
print(datos2)