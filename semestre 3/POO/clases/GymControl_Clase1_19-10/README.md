# GymControl_Clase1

Proyecto de ejemplo para Qt Creator 20.0.2 y Qt 6.12.0 MinGW 64-bit.

## Incluye
- `mainwindow.ui`: formulario de Qt Designer con botones, tarjetas y navegación entre páginas.
- `mainwindow.cpp`: conecta los botones existentes; no construye la interfaz mediante código.
- Clases de diseño en los archivos `.h`.
- Proyecto CMake configurado para Qt 6 Widgets.

## Abrir y ejecutar
1. Descomprime el ZIP en una carpeta nueva.
2. En Qt Creator, selecciona **File > Open File or Project**.
3. Abre `CMakeLists.txt`.
4. Selecciona el kit instalado `Qt 6.12.0 MinGW 64-bit` (o el nombre equivalente en tu instalación).
5. Configura el proyecto y compila con Ctrl+B.
6. Ejecuta con Ctrl+R.
7. Para editar visualmente, abre `mainwindow.ui` con doble clic. Si se abre como XML, usa clic derecho > Open With > Qt Designer.

## Notas
- La interfaz es un prototipo de la clase 1; todavía no guarda datos.
- Si Qt 6.11.2 no aparece en la lista de kits, revisa en **Edit > Preferences > Kits** que estén instalados Qt 6.11.2, MSVC 2022 x64 y el compilador correspondiente.
- Los archivos de clases son esquemas; se implementarán en clases posteriores.
