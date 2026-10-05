library(tidyverse)

x <- c(1,2,3)       # mapeo de categorias
myData <- read_csv("penguins.csv")
myDataClean <- drop_na(myData)
# glimpse(myDataClean)
myDataClean

#generara PMF
PMF <- myDataClean|> select(species) |> table() |> prop.table()
PMF     #dataframe de PMF
p_x <- as.numeric(PMF)

#generar CDF
CDF <- cumsum(PMF)
names(CDF) <- x      

#graficar PMF y CDF
png("PMF.png")
plot(x,as.numeric(PMF),type = "h",
     xlab = "especies",
     ylab = "probabilidad",
     main="PMF")
dev.off()

png("CDF.png")
plot(x,as.numeric(CDF),type = "h",
     xlab = "especies",
     ylab = "probabilidad",
     main="PMF")
dev.off()

VE <- sum(x*as.numeric(PMF))
VE
VA <- sum(x^2 * as.numeric(PMF)) - VE^2
VA

#Generar numeros aleatorios
muestras <- sample(x,10000,replace = TRUE,prob = p_x)

