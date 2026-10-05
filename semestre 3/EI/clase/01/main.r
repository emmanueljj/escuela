library(tidyverse)
x <- 0:4
px <- c(0.3,0.35,0.2,0.1,0.05)
f_x <- data.frame(x,px)
#calculo de probabilidades
f_x |> select(px) |> 
  filter(x >= 0 & x <= 2,) |> 
  sum()
#construir la CDF

dist_x <- f_x
dist_x <- mutate(f_x,Fx = cumsum(px))

# Graficar PMF
png("PMF.png")
plot(x,px,type = "h",
     xlab = "fallas detectadas",
     ylab = "probabilidad",
     main="PMF")
# barplot(px, names.arg = x)
dev.off()

#graficar la CDF
png("CDF.png")
plot(x,dist_x$Fx, type = "s")
dev.off()

# Calcular el valor esperado
media <-  sum(x*px)
 
#Calcular la varianza
varianza <- sum(x^2*px) - media^2
varianza
 
#Generar numeros aleatorios
muestras <- sample(x,10000,replace = TRUE,prob = px)
mean(muestras == 0 | muestras == 3)

#graficar la PMF empírica
frecuencia_normalizada <- prop.table(table(muestras))
 
png("Frecuencias normalizadas.png")
barplot(frecuencia_normalizada,
        xlab = "fallas",
        ylab = "probabilidad",
        main = "PMF empírica")
dev.off()
 
#graficar la CDF empírica
empiric_CDF <- ecdf(muestras)
plot(empiric_CDF,from = 0, to = 5)