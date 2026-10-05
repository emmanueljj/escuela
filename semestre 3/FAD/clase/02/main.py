
# Lectura ordinario para el archivo lineas.txt

archivo = open('lineas.txt','r', encoding='utf-8')
lineas = archivo.readlines()
lineasLimpias = []
for linea in lineas:
    lineasLimpias.append(linea.strip())

# Comparacion de Lineas: repr vs repr + strip()
print('turno de lineas.txt')
for i in range(len(lineas)):
    print(repr(lineas[i]))
    print(repr(lineasLimpias[i]))

ascii = open('ascii.txt','r', encoding='utf-8')
utf8 = open('utf8.txt','r', encoding='utf-8')

#extra: ver comparacion para ascii y utf8

lineas = ascii.readlines()
lineasLimpias = []
for linea in lineas:
    lineasLimpias.append(linea.strip())

print('turno de ascii.txt')
for i in range(len(lineas)):
    print(repr(lineas[i]))
    print(repr(lineasLimpias[i]))
    
lineas = utf8.readlines()
lineasLimpias = []
for linea in lineas:
    lineasLimpias.append(linea.strip())

print('turno de utf8.txt')
for i in range(len(lineas)):
    print(repr(lineas[i]))
    print(repr(lineasLimpias[i]))
    
#pregunta 1: pq len(texto) nos retorna la longitud del la cadena de texto, mientras que 
#            len(datos) nos retorna la longitud de la lista

#pregunta 2: ¿Qué diferencia hay entre str y bytes?
#               str es una representacion de bytes segun la encodificacion/decodificacion
#               mientras que bytes representan valores numericos deciamles del 1-255 


#3. ¿Qué función cumple encode()?
#       guarda una secuencia de caracteres usando una encodificicacion especifica, 
#       segun el propocito nos dejara guardar hasta emojis y caracteres especiales
#4. ¿Qué función cumple decode()?
#       lo mismo que encode pero para representar esa secuencia de caracteres

#5. ¿Qué ocurre si intentamos decodificar UTF-8 con una codificación incorrecta?
#   python genera un error crítico llamado UnicodeDecodeError
#   se puede evitar usando .decode('ascii', errors='replace')

#   6. ¿Cuál es la diferencia entre \n y \r\n?
# el sistema operativo donde se escribio el mensaje