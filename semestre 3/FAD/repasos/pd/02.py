import pandas as pd
import numpy as np

datos_planta = {
    "ID_Sensor": ["S-10", "S-11", "S-12", "S-13", "S-14", "S-15"],
    "Zona": ["Motor", "Frenos", "Motor", "Chasis", "Frenos", "Chasis"],
    "Temperatura_C": [85.5, 40.1, 92.0, 35.5, 42.8, 88.3],
    "Vibracion_Hz": [12.5, 5.0, 18.2, 4.1, 5.5, np.nan],
    "Estado": ["OK", "OK", "OK", "OK", "OK", "OK"]
}
#crear dataFrame
dt = pd.DataFrame(datos_planta)
print(dt.shape)
# generar estadisticos con describe
dt["Vibracion_Hz"] = pd.Series(dt["Vibracion_Hz"], dtype= "Float64")
print(dt["Temperatura_C"].describe())
print(dt["Vibracion_Hz"].describe())

sensores_criticos = dt[(dt["Zona"] == "Motor") & (dt["Temperatura_C"]>88)]
print(sensores_criticos)

#print(dt.isna())
print(dt.loc[5,"ID_Sensor"])
dt.loc[dt["Temperatura_C"] >85,"Estado"] = "Alerta"
print(dt) 

