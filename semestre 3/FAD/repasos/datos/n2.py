import numpy as np

lecturas_base = np.linspace(-5,30,16,dtype=np.float32)

print("array unidimencional:")
print(f"\tndim: {lecturas_base.ndim}\n"
      f"\tsize: {lecturas_base.size}\n"
      f"\tdtype: {lecturas_base.dtype}\n"
      f"\tshape: {lecturas_base.shape}\n"
      f"\tmem: {lecturas_base.size * lecturas_base.itemsize} bytes\n"
      f"\titemsize: {lecturas_base.itemsize}\n")

#convercion a array bidimencional

matriz_sensores = lecturas_base.reshape(4, 4)

print(f"matriz original: \n{matriz_sensores}\n")

print("array bidimencional")
print(f"\tndim: {matriz_sensores.ndim}\n"
      f"\tsize: {matriz_sensores.size}\n"
      f"\tdtype: {matriz_sensores.dtype}\n"
      f"\tshape: {lecturas_base.shape}\n"
      f"\tmem: {lecturas_base.size * lecturas_base.itemsize} bytes\n"
      f"\titemsize: {matriz_sensores.itemsize}\n")

#matriz trnaspuesta
matriz_transpuesta = matriz_sensores.T
#extraer zona critica
zona_critica = matriz_sensores[1:3,1:3]

#modificar matriz original por la vista "zona critica"
print(f"matriz_transpuesta: \n{matriz_transpuesta}\n")
print(f"nucleo: \n{zona_critica}")
zona_critica[1,1] = 99.9
print(f"matriz de sensores despues de modiciar indirectamente: \n{matriz_sensores}\n")
zona_critica[1][1] = 18.33

#zona critica sin modificar original
zona_critica = matriz_sensores[1:3,1:3].copy()
print(f"nucleo: \n{zona_critica}\n")
zona_critica[1,1] = 99.9
print(f"matriz original: \n{matriz_sensores}\n")

#eliminar ultima fila de sensores

matriz_sensores = np.delete(matriz_sensores,3,0) #array,indice,eje
print(f"matriz sin ultima fila: \n{matriz_sensores}\n")

#filtrado
#se genera una sub-matriz con aquellos elementos de la matriz padre que son true al pasarlos por una mascara booleana
valores_filtrados = matriz_sensores[(matriz_sensores > 5.0) & (matriz_sensores <= 25.0)]
print(f"matriz filtrada:\n {valores_filtrados}")

#limpieza   
#where remplaza un valor por otro dada una condicion
filtrada = np.where(matriz_sensores < 0, 0.0, matriz_sensores)
print(f"matriz filtrada:\n{filtrada}")