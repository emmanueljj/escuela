import pandas as pd

inventario = {
    "Codigo": ["A1", "A2", "A3"], 
    "Precio": [1200.50, 850.00, 300.99],
    "Unidades_Stock": [15, 0, None], #<- problema
    "Ultima_Venta": ["2026-10-25", "2026-10-29", "2026-10-28"]
    }

#paso 1 crear dataframe
tabla = pd.DataFrame(inventario)
# limpiar valores none
#Int limpia los valores none, en cambio int es de numpy 
tabla["Unidades_Stock"] = pd.Series(tabla["Unidades_Stock"], dtype = "Int64")
# converir texto plano en fechas
tabla["Ultima_Venta"] = pd.to_datetime(tabla["Ultima_Venta"])
# extraer series precio y guardar en formato dataframe (2 dimenciones)
precio_DF = tabla[["Precio"]]
print(precio_DF)
