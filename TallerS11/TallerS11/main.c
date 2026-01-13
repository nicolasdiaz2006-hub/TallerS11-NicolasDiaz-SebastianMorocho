
#include <stdio.h>
#include "biblioteca.h"

int main() {
    Libro libros[MAX_LIBROS];
    int total = 0, opcion;

    do {
        printf("\n1. Registrar libro\n2. Mostrar libros\n3. Buscar libro\n4. Cambiar estado\n5. Eliminar libro\n0. Salir\nOpcion: ");
        opcion = leerEntero();

        switch (opcion) {
            case 1: registrarLibro(libros, &total); break;
            case 2: mostrarLibros(libros, total); break;
            case 3: buscarLibro(libros, total); break;
            case 4: actualizarEstado(libros, total); break;
            case 5: eliminarLibro(libros, &total); break;
        }
    } while (opcion != 0);

    return 0;
}
