codigoCorrecto = 'A2026'
i=0
codigoIntento = ''

while( i < 4):
    codigoIntento = input('clave: ')
    if (codigoIntento == codigoCorrecto):
        print('CORRECTO')
        break
    if (codigoIntento != ""):
        print('codigo incorrecto')
        i += 1
    if (i==3):
        print("ERROR INTENTOS MAXIMOS ALCANZADOS")
        break


        