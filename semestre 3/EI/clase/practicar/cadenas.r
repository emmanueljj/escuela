cadena <- "esto es una cadena"
extencion <- nchar(cadena)

cadenaM <- toupper(cadena)
cadenam <- tolower(cadena)

pedazo <- substr(cadena,1,15)

# sustiruir

primer <- sub("a", "A", cadena)
todos <- gsub("a","A",cadena)


# CONCATENAR
nombre = "juanito"
concatenacion <- paste("mi nombre es ", nombre, sep = " ")

#EJERCICIO CADENAS

string1 = "Don Draper lucha por oponerse en la cima del grupo Sterling-Cooper"
#cambiar todo lo anterior a lucha por...

cadenaMod <- sub("Don Draper","En la serie Madmen: Richard Withman ", string1)
cadenaMod


# buscar palabras en cadenas
# retorna boleano
grep("hola", cadena)

# ejercicio cadneas + boleanos

usuario <- "Lias"
respuesta <-  nchar(usuario)<10 & !grepl("RIOT", usuario) & !(usuario == "ELVaipa") & !(usuario != "Ixtli")
respuesta

numeros <- 1:1e6
numeros2 <- sum(numeros&&6 == 0 & numeros&&8 == 0 )
