library(tidyverse)

#importar y limpiar datos
myData <- read_csv("penguins.csv")
datos <- drop_na(myData) #eliminar registros nulos

#crear mass_250
datos <- datos %>% mutate(mass_250 = 250 * round(body_mass_g / 250))
datos

#generar PMF y CDF
PMF_val <- datos %>% select(mass_250) %>% table() %>% prop.table()
CDF_val <- cumsum(PMF_val)
x_mass <- as.numeric(names(PMF_val))
PMF_val
CDF_val
x_mass
#comprobar que sumen 1
sum(PMF_val)
CDF_val[length(CDF_val)]

#calcular P(3500 <= X <= 4500)
sum(PMF_val[x_mass >= 3500 & x_mass <= 4500])

#obtener VE y VA
VE <- sum(x_mass * as.numeric(PMF_val))
VE
VA <- sum(x_mass^2 * as.numeric(PMF_val)) - VE^2
VA

#graficar PMF
#use png para guardar directamente los graficos en el directorio
png("im1.png")
plot(x_mass, as.numeric(PMF_val), type = "h",
     xlab = "masa (g)",
     ylab = "probabilidad",
     main = "PMF")
dev.off()

#variables continuas
masa <- datos$body_mass_g

#calcular P(3800 <= X <= 4200) original
probabilidad <- mean(masa >= 3800 & masa <= 4200)
probabilidad

#media y varianza poblacionales
media_pob <- mean(masa)
media_pob
var_pob <- sum((masa - media_pob)^2) / length(masa)
var_pob

#normalizar min-max
masa_01 <- (masa - min(masa)) / (max(masa) - min(masa))
lim_inf_01 <- (3800 - min(masa)) / (max(masa) - min(masa))
lim_sup_01 <- (4200 - min(masa)) / (max(masa) - min(masa))

#comprobar probabilidad normalizada
mean(masa_01 >= lim_inf_01 & masa_01 <= lim_sup_01)

#graficar histograma
png("im2.png")
hist(masa, breaks = seq(min(masa), max(masa), length.out = 13),
     xlab = "masa (g)",
     ylab = "densidad",
     main = "Histograma")
dev.off()

#generar CDF y ECDF
F_poblacion <- ecdf(masa)

set.seed(123)
muestra_60 <- sample(masa, size = 60, replace = FALSE)
Fn <- ecdf(muestra_60)

#evaluar en 4000
F_poblacion(4000)
Fn(4000)

#generar nueva muestra cuantil
set.seed(123)
u <- runif(100)
muestra_generada <- quantile(masa, probs = u, type = 1, names = FALSE)

#comprobar si pertenecen al original
all(muestra_generada %in% masa)

#comparar medias
media_pob
mean(muestra_generada)

#generar ECDF de muestra generada
Fn_gen <- ecdf(muestra_generada)

#graficar F_poblacion, Fn y Fn_gen
png("im3.png")
plot(F_poblacion, 
     main = "CDF y ECDF",
     xlab = "masa (g)", 
     ylab = "probabilidad",
     col = "blue", verticals = TRUE, do.points = FALSE)
plot(Fn, add = TRUE, col = "red", verticals = TRUE, do.points = FALSE)
plot(Fn_gen, add = TRUE, col = "green", verticals = TRUE, do.points = FALSE)
dev.off()