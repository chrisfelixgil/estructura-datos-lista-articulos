# 📋 Tarea #2 - Lista de artículos (lista enlazada)

## 📲 Descripción

Este proyecto es una aplicación de consola en C++ para gestionar una **lista de artículos**. Cada artículo tiene un **nombre** y una **cantidad**. La estructura de datos utilizada es una **lista enlazada simple**: la clase `Lista` mantiene punteros al primer y último elemento para permitir agregar al final en tiempo constante.

Es la segunda tarea de la materia de **Estructura de Datos** impartida por el profesor **Raydelto Hernández Perera**.

✨ Características:

- ✅ **Listar artículos** – Muestra todos los elementos de la lista (nombre y cantidad).
- ✅ **Introducir artículo** – Pide nombre y cantidad, crea un nodo y lo agrega al final de la lista.
- ✅ **Eliminar artículo** – Permite eliminar un artículo por su número en la lista (índice 1-based en el menú).
- ✅ **Lista enlazada** – Implementación con nodos `Elemento` y clase `Lista` con `_primer` y `_ultimo`.

## 🗂️ Estructura del proyecto


| Archivo                       | Descripción                                                                                      |
| ----------------------------- | ------------------------------------------------------------------------------------------------ |
| `main.cpp`                    | Punto de entrada: menú (Listar, Introducir, Eliminar, Salir) y funciones que usan la lista.      |
| `Elemento.h` / `Elemento.cpp` | Nodo de la lista: atributos `_nombre`, `_cantidad`, `_siguiente`; constructor y getters/setters. |
| `Lista.h` / `Lista.cpp`       | Lista enlazada con `_primer` y `_ultimo`; métodos `Agregar()` y `Eliminar(indice)`.              |
| `Makefile`                    | Reglas para compilar y enlazar (`make` genera el ejecutable `main`).                             |


## 🔧 Mejoras y arreglos realizados

- **Implementación de `Lista::Agregar(Elemento*)**` – Se agregó al final de la lista; si está vacía se asigna el elemento a `_primer` y `_ultimo`; si no, se enlaza con `_ultimo` y se actualiza `_ultimo`.
- **Implementación de `Lista::Eliminar(int indice)**` – Eliminación por índice (0 = primero): validación de índice y lista vacía, caso especial para el primer elemento, recorrido hasta el nodo anterior, desenlace y actualización de `_ultimo` cuando se elimina el último; se libera memoria con `delete` y se retorna `true`/`false` según corresponda.
- **Comentarios en `Lista.cpp**` – Cabecera del archivo, comentarios para el constructor, y comentarios de bloque e inline en `Agregar` y `Eliminar` para explicar la lógica y facilitar el mantenimiento.

## 👤 Autor

- **Nombre:** Christian Gil
- **Matrícula:** 2012-1036

## 🚀 Instrucciones de uso

1. Abre una terminal en la carpeta del proyecto.
2. Compila con Make:
  ```bash
   make
  ```
3. Ejecuta el programa:
  ```bash
   .\main
  ```
   (En Linux/Mac: `./main`)
4. En el menú elige una opción:
  - **1** – Listar artículos
  - **2** – Introducir artículo (nombre y cantidad)
  - **3** – Eliminar artículo (se muestra la lista y se elige por número)
  - **4** – Salir

### Compilación manual (sin Make)

```bash
g++ -c Elemento.cpp
g++ -c Lista.cpp
g++ Elemento.o Lista.o main.cpp -g -o main
.\main
```

## 🛠️ Tecnologías utilizadas

- **C++** – Lenguaje del proyecto.
- **g++** – Compilador.
- **Make** – Herramienta de construcción.

## 🙏 Créditos

Esta tarea fue desarrollada como parte de la materia de **Estructura de Datos** impartida por el profesor **Raydelto Hernández Perera**.

## 📄 Licencia

Este proyecto se distribuye bajo la licencia MIT, lo que significa que puedes utilizarlo, modificarlo y distribuirlo libremente.