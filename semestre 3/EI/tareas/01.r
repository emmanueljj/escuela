#install.packages("ggplot2") #se usara para guardar los graficos

n <- 0
i <- 1
corrienteTeorica <- 10/100
corriente2 <- 0.02
suma_mediciones <- 0

while (n < 100) {
  n <- as.numeric(readline(prompt = "ingresa n (mayor a 99): "))
  if (is.na(n)) {
    cat("ingresa numeros\n")
  } else if (n < 100) {
    cat("El número es menor a 100.\n")
  }
}
#Generar simulacion de meciones
mediciones <- rnorm(n,corrienteTeorica,0.002)
#graficar puntos
png("mediciones.png")
plot(c(0:(n-1)),mediciones,col = "red", xlab= "n. medicion", ylab="valor")
dev.off()   
#   PARTE B

promedio_acumulativo <- c()

for(i in (i:n)){    #los indices empiezan en 1 en r
  suma_mediciones <- suma_mediciones + mediciones[i]
  promedio_acumulativo[i] <- suma_mediciones/i
}

png("promedio acumulativo.png")
plot(c(0:(n-1)),promedio_acumulativo,col = "#008cff", xlab= "n. media acumulativa", ylab="valor")
abline(c(1:n),a=corrienteTeorica,b=0, col = "#ff0000")
dev.off()

print(promedio_acumulativo[n])  #ultimo promedio acumulativo
print(promedio_acumulativo[1])  #primer promedio acumulativo
print(mediciones[1])            #primera medicion
