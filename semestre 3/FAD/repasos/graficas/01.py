import matplotlib.pyplot as plt

x = [1,2,3,4,5]
y = [5,7,9,3,8]
y2 = [4,7,2,5,4]
categorias = ["a","b","c","d","e"]

#   graficar por puntos

plt.plot(x,y,label = "relacion ente x e y",color = "green", linestyle = "--")
plt.plot(x,y2,label = "relacion ente x e y2",color = "gray", linestyle = "--")

#   grafico de dispercion

# plt.scatter(x,y,label = "relacion ente x e y",color = "green")
# plt.scatter(x,y2,label = "relacion ente x e y2",color = "gray")

#   grafico de barras

# plt.bar(x,y,label = "relacion ente x e y",color = "green")
# plt.barh(x,y2,label = "relacion ente x e y2",color = "gray")

#   grafico de pastel

# plt.pie(x, labels=categorias, autopct="%1.1f%%")


#   metodos para personalizar grafico
plt.title("grafico simple")
plt.xlabel("eje x")
plt.ylabel("eje y")
plt.legend()
plt.show()