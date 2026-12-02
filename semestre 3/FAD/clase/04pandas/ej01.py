import pandas as pd
from pathlib import Path

ruta = Path("mediciones_equipos_fall.json")
# 1. Agregar paréntesis a is_file()

if ruta.is_file():
    print("Se localizó el archivo\n")
    df = pd.read_json(ruta, encoding="utf-8", orient="records", convert_dates=["Fecha"])
    
    print(df.head(10))
    print(df.tail(10))
    print(f"Forma: {df.shape}")
    print(f"Tamaño: {df.size}")
    print(f"Dimensiones (ndim): {df.ndim}")
    print(f"Cantidad de registros: {len(df)}")
    
    # Llamada directa sin print()
    df.info()
    
    # Contar nulos
    mask_nulos = df.isna()
    count_nulos = mask_nulos.sum()
    print("\nNulos por columna:\n", count_nulos)
    
    prop_cat_nulos = (count_nulos / len(df)) * 100
    prop_nulos_totales = (count_nulos.sum() / df.size) * 100 # .sum() extra para el porcentaje global

    # 2. Conteo correcto de duplicados
    duplicados = df.duplicated().sum()
    print(f"\nTotal de filas duplicadas: {duplicados}")
    
    duplicados_por_equipo = df.loc[df.duplicated(), "Equipo"].value_counts()
    print("\nDuplicados por equipo:\n", duplicados_por_equipo)

    # 3. Eliminar duplicados efectivamente
    df_limpio = df.drop_duplicates().copy()
    print(f"\nRegistros tras limpiar duplicados: {len(df_limpio)}")

	
else:
    print("Error: No se encontró el archivo en la ruta especificada.")