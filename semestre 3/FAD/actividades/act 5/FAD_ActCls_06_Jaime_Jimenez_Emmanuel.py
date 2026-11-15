import pandas as pd
from pathlib import Path

archivo = Path("mediciones_equipos.csv")
if archivo.is_file():
    df = pd.read_csv(archivo)
    
    ##      OPERACIÓN 1
    print("--- OPERACIÓN 1: INSPECCIÓN ---")
    primeros10 = df.head(10)
    ultimos10 = df.tail(10)
    print("\nPrimeros 10 registros:\n", primeros10)
    print("\nÚltimos 10 registros:\n", ultimos10)
    
    filas = df.shape[0]
    columnas = df.shape[1]
    total = df.size
    print(f"\nDimensiones: {filas} filas, {columnas} columnas, {total} elementos totales.")
    
    info = df.dtypes
    print("\nTipos de datos:\n", info)
    
    faltantes = df.isna().any(axis=1).sum() 
    print(f"\nRegistros con valores faltantes: {faltantes}")
    
    resumen_Estadistica = df.describe()
    print("\nResumen Estadístico:\n", resumen_Estadistica)


    ##      OPERACIÓN 2
    print("\n--- OPERACIÓN 2: SELECCIÓN Y FILTRADO ---")
    mediciones_M02_M05 = df[(df["Equipo"]=="M02") | (df["Equipo"]=="M05")]
    print(f"\nMediciones M02 y M05 (Mostrando 5 de {len(mediciones_M02_M05)}):\n", mediciones_M02_M05.head())
    
    tem_pres = df[(df["Temperatura"]>75) & (df["Presion"]>25)]
    print(f"\nTemp > 75 y Presión > 25 (Mostrando 5 de {len(tem_pres)}):\n", tem_pres.head())
    
    tem65_70 = df[(df["Temperatura"]>=65) & (df["Temperatura"]<=70)]
    print(f"\nTemp entre 65 y 70 (Mostrando 5 de {len(tem65_70)}):\n", tem65_70.head())
    
    FechaEquipoTemp = df.iloc[0:15, 0:3]
    print("\nPrimeras 15 observaciones (Fecha, Equipo, Temp):\n", FechaEquipoTemp)
    
    # Asegurar que Fecha sea tipo tiempo
    df["Fecha"] = pd.to_datetime(df["Fecha"])
    dia_inicio = df["Fecha"].min()
    limite_dias = dia_inicio + pd.Timedelta(days=2)
    primeros_tres_dias = df[df["Fecha"] <= limite_dias]
    print(f"\nRegistros de los primeros 3 días (Mostrando 5 de {len(primeros_tres_dias)}):\n", primeros_tres_dias.head())


    ##      OPERACIÓN 3
    print("\n--- OPERACIÓN 3: ORDENAMIENTO Y CLASIFICACIÓN ---")
    dfOrdenado = df.sort_values(by="Temperatura", ascending=False)
    temTop10 = dfOrdenado.iloc[0:10, 0:3]
    print("\nTop 10 temperaturas más altas (Fecha, Equipo, Temp):\n", temTop10)
    
    estadosCounts = df["Estado"].value_counts()
    print("\nConteo por categoría de Estado:\n", estadosCounts)
    
    #   PASO 4
    df.loc[df["Temperatura"] <= 70, "Estado_Termico"] = "Normal"
    df.loc[(df["Temperatura"] > 70) & (df["Temperatura"] <= 80), "Estado_Termico"] = "Alerta"
    df.loc[df["Temperatura"] > 80, "Estado_Termico"] = "Critico"

    orden_logico = ["Critico", "Alerta", "Normal"]
    df["Estado_Termico"] = pd.Categorical(
        df["Estado_Termico"], 
        categories=orden_logico, 
        ordered=True
    )

    df_ordenado = df.sort_values(
        by=["Estado_Termico", "Temperatura"], 
        ascending=[True, False]
    )
    print("\nMuestra del DataFrame final ordenado:\n", df_ordenado.head(10))

    # Exportación
    df_ordenado.to_csv("mediciones_procesadas.csv", index=False)
    
else:
    print("Error: El archivo 'mediciones_equipos.csv' no se encuentra en el directorio.")