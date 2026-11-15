import os


RESPUESTAS_CORRECTAS = [
    2, 0, 0, 1, 2, 1, 1, 1, 0, 1,
    0, 0, 0, 1, 0, 1, 0, 2, 0, 1,
    0, 0, 1, 1, 1, 1, 0, 0, 1, 0,
    0, 1, 1, 0, 0, 0, 1, 1, 0, 0,
    0, 1, 0, 1, 0, 0, 1, 0, 0, 0
]

def cargar_y_procesar_preguntas(ruta_archivo):
    """
    Parser flexible y robusto: busca cualquier línea que actúe como pregunta 
    (contenga '?') y toma las siguientes 4 líneas no vacías como opciones.
    """
    if not os.path.exists(ruta_archivo):
        print(f"Error: No se encontró el archivo '{ruta_archivo}'.")
        print("Asegúrate de que esté en la misma carpeta que este script.")
        return []

    preguntas_procesadas = []
    
    with open(ruta_archivo, 'r', encoding='utf-8') as file:
        # Filtramos de entrada todas las líneas totalmente vacías
        lineas = [linea.strip() for linea in file.readlines() if linea.strip()]

    i = 0
    while i < len(lineas):
        linea_actual = lineas[i]
        
        # Identificamos la pregunta si contiene un signo de interrogación
        if '?' in linea_actual:
            pregunta = linea_actual
            
            # Limpiar numeración inicial si existe (ej. "1. ¿Qué es...")
            if pregunta[0].isdigit():
                punto_idx = pregunta.find('.')
                if punto_idx != -1 and punto_idx < 4:
                    pregunta = pregunta[punto_idx+1:].strip()
            
            # Recopilar las siguientes 4 líneas como opciones
            opciones = []
            j = i + 1
            while len(opciones) < 4 and j < len(lineas):
                texto_linea = lineas[j]
                
                # Omitir por seguridad si se cuela alguna etiqueta de puntos o metadatos
                if "punto" in texto_linea.lower():
                    j += 1
                    continue
                    
                opciones.append(texto_linea)
                j += 1
                
            if len(opciones) == 4:
                preguntas_procesadas.append({
                    'pregunta': pregunta,
                    'opciones': opciones
                })
                i = j  # Avanzamos el índice principal
            else:
                i += 1
        else:
            i += 1

    return preguntas_procesadas

def ejecutar_quiz():
    print("=" * 60)
    print("🎓 QUIZ DE FUNDAMENTOS DE NUMPY Y OPENCV 🎓")
    print("=" * 60)
    
    preguntas = cargar_y_procesar_preguntas("pre2.txt")
    
    if not preguntas:
        return

    if len(preguntas) != len(RESPUESTAS_CORRECTAS):
        print(f"Advertencia: Se detectaron {len(preguntas)} preguntas en el texto,")
        print(f"pero la clave de respuestas tiene {len(RESPUESTAS_CORRECTAS)} elementos.")
        print("Es posible que el formato de 'preguntas.txt' haya variado.\n")

    puntaje = 0
    total_preguntas = min(len(preguntas), len(RESPUESTAS_CORRECTAS))

    for idx in range(total_preguntas):
        p = preguntas[idx]
        print(f"\nPregunta {idx + 1}/{total_preguntas}:")
        print(f"{p['pregunta']}")
        print("-" * 40)
        
        for num, opcion in enumerate(p['opciones'], 1):
            print(f"  {num}. {opcion}")
            
        # Validar entrada del usuario
        while True:
            try:
                respuesta_usuario = input("\nElige tu respuesta (1-4): ")
                respuesta_idx = int(respuesta_usuario) - 1
                if 0 <= respuesta_idx <= 3:
                    break
                else:
                    print("Por favor, ingresa un número entre 1 y 4.")
            except ValueError:
                print("Entrada inválida. Debes ingresar un número.")
                
        # Comprobar respuesta
        respuesta_correcta_idx = RESPUESTAS_CORRECTAS[idx]
        if respuesta_idx == respuesta_correcta_idx:
            print("✅ ¡Correcto!")
            puntaje += 1
        else:
            print("❌ Incorrecto.")
            print(f"La respuesta correcta era: {respuesta_correcta_idx + 1}. {p['opciones'][respuesta_correcta_idx]}")
            
        input("\nPresiona ENTER para continuar...")
        print("\n" * 2)

    # Resultados finales
    print("=" * 60)
    print("📊 RESULTADOS FINALES")
    print("=" * 60)
    print(f"Obtuviste {puntaje} de {total_preguntas} puntos.")
    porcentaje = (puntaje / total_preguntas) * 100
    print(f"Tu calificación es: {porcentaje:.2f}%")
    
    if porcentaje == 100:
        print("¡Perfecto! Dominas NumPy a la perfección. 🏆")
    elif porcentaje >= 80:
        print("¡Excelente trabajo! Tienes bases muy sólidas. 🌟")
    elif porcentaje >= 60:
        print("Buen intento. Repasa un poco el manejo de formas y ejes. 📚")
    else:
        print("Sigue practicando, las herramientas analíticas requieren tiempo. ¡Tú puedes! 🚀")

if __name__ == "__main__":
    ejecutar_quiz()
