from pathlib import Path

#           RUTAS
ruta = Path("/home/emmanuel/Descargas")
rutaUsuario = Path.home()
rutaActual = Path.cwd()

print(f"ruta x: {ruta}")
print(f"rutaUsuario: {rutaUsuario}")
print(f"ruta actual: {rutaActual}")

#           CREAR

#crear carpetas
rutaNueva = Path(rutaActual,"nuevaCarpeta")

#rutaNueva.mkdir() esto da errores si la carpeta ya existe
rutaNueva.mkdir(exist_ok=True)

#crear carpetas dentro de carpetas
rutaNueva = Path(rutaActual,"nuevaCarpeta/datos/resultados")
rutaNueva.mkdir(parents= True, exist_ok=True)

#crear archivos

rutaArchivo = Path(rutaNueva,"archivo.txt")
rutaArchivo.touch()

#        METADATA

#devuelve un objeto que tiene los metadastos de un archivo/directorio
meta_archivo = rutaArchivo.stat()
print("metadata del archivo:")
print(meta_archivo.st_size) #tamaño
print(meta_archivo.st_mtime) #ultima modificacion
print(meta_archivo.st_ctime) #creacion
print(meta_archivo.st_mode) #tipo de archivo



#        ELIMINAR

#eliminar archivos
rutaArchivo.unlink()
rutaArchivo.unlink(missing_ok=True) #evita errores si el archivo no existe

# eliminar rutas
rutaNueva.rmdir()

#       VERIFICAR
#verificar si es directorio

if ruta.is_dir : print("si es un directorio")
else : print("no lo es")

#verificar existencia

if rutaArchivo.is_file() : print(f"existe archivo: {rutaArchivo}")
else : print(f"no existe el archivo {rutaArchivo}")