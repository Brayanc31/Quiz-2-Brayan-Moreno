
# Quiz AFD – Implementación en Python y C

Este archivo implementa un **Autómata Finito Determinista (AFD)** que evalúa cadenas de texto y determina si son aceptadas o no.

El programa lee las cadenas desde un archivo llamado `entrada.txt` y muestra el resultado en pantalla indicando:

- `ACEPTA`
- `NO ACEPTA`



---

#  Archivos del Proyecto

El proyecto contiene los siguientes archivos:

- `AFD.py` → Implementación del AFD en Python  
- `AFD.c` → Implementación del AFD en C  
- `entrada.txt` → Archivo de entrada con las cadenas a evaluar (una por línea)  

---

#  Cómo ejecutar en Ubuntu (Linux)

##  Ubicarse en la carpeta del proyecto

Abrir una terminal y ejecutar:

```bash
cd ruta/de/la/carpeta
````

Ejemplo:

```bash
cd ~/Documentos/UNIVERSIDAD/quiz\ 2
```

> Si la carpeta tiene espacios, usar `\` antes del espacio.

---

#  Ejecutar versión en Python

## Verificar que Python esté instalado

```bash
python3 --version
```

Si muestra la versión de Python, está instalado correctamente.

##  Ejecutar el programa

```bash
python3 AFD.py
```

El programa leerá automáticamente el archivo `entrada.txt` y mostrará en pantalla algo como:

```
hola → ACEPTA
123 → ACEPTA
++ → ACEPTA
+ → ACEPTA
12a → NO ACEPTA
+++ → NO ACEPTA
```

---

#  Ejecutar versión en C

##  Compilar el programa

```bash
gcc AFD.c -o afd
```

Si `gcc` no está instalado, ejecutar:

```bash
sudo apt update
sudo apt install build-essential
```

## Ejecutar el programa

```bash
./afd
```

El programa leerá el archivo `entrada.txt` y mostrará el resultado por cada línea.

---

#  Formato del archivo entrada.txt

El archivo debe contener una cadena por línea. Ejemplo:

```
hola
123
++
+
12a
+++
```

Cada línea será evaluada de forma independiente por el AFD.

---

# Notas importantes

* El archivo `entrada.txt` debe estar en la misma carpeta que `AFD.py` y `AFD.c`.
* Linux distingue mayúsculas y minúsculas.
* Cada línea del archivo se procesa individualmente.
* Si el archivo no existe, el programa mostrará un error.

```


