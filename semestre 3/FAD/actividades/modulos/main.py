from actividades.modulos.funciones.medidas_de_tendencia_central import *

mediciones = medir()
print(mediciones)

medias = calcular_promedios(mediciones)
cuantiles = calcular_cuantiles(mediciones)

resultados = {**medias, **cuantiles}
print (resultados)

mostrar_tabla_resultados(resultados)
