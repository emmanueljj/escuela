producto = { "nombre" : "leche",
              "precio" : 15,
              "stock" : True}

productos = [{ "nombre" : "mandarina",
              "precio" : 19,
              "stock" : False},
              { "nombre" : "huevo",
              "precio" : 55,
              "stock" : True},
              { "nombre" : "Aguacate",
              "precio" : 67,
              "stock" : False}]

nombresFiltrados = [producto["nombre"] for producto in productos if producto["precio"] > 50]

#print(productos)
print(nombresFiltrados)