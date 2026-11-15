import numpy as np

arreglo = np.zeros((1,6,1))
print(f"shape antes: {arreglo.shape}")
arreglo = arreglo.squeeze()
print(f"shape despues: {arreglo.shape}")
arreglo.shape = (2,3)
print(f"shape despues2:\n{arreglo}")
