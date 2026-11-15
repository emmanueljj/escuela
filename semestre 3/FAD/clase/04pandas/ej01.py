import pandas as pd
from pathlib import Path

ruta = Path("mediciones_equipos_fall.json")

if (ruta.is_file):
	print("se localizo el arhivo\n")
	df = pd.read_json(ruta, encoding="utf-8", orient= "records", convert_dates= ["Fecha"])
	print(df.head(10))
	print(df.tail(10))
	print(f"forma: {df.shape}")
	print(f"tamano: {df.size}")
	print(f"ndim: {df.ndim}")
	print(f"cantidad registros:{len(df)}")
    #print(f"{df.info()}")
	#contar nulos
	mask_nulos = df.isna()
	count_nulos = mask_nulos.sum()  #sum suma por defecto en el eje 0
	print(count_nulos)
	prop_cat_nulos = (count_nulos/len(df)*100)
	prop_nulos_totales = (count_nulos/df.size)*100

    # filas_con_uno = df[df.isna().any(axis=1)]
    #duplciados
	