
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "biblioteca.h"

void limpiarBuffer() {
    while (getchar() != '\n');
}

int leerEntero() {
    int valor;
    while (scanf("%d", &valor) != 1) {
        limpiarBuffer();
        printf("Error. Ingrese solo numeros enteros: ");
    }
    limpiarBuffer();
    return valor;
}

void leerTextoSoloLetras(char texto[], int tam) {
    int valido;
    do {
        valido = 1;
        fgets(texto, tam, stdin);
        texto[strcspn(texto, "\n")] = 0;

        for (int i = 0; texto[i] != '\0'; i++) {
            if (!isalpha(texto[i]) && texto[i] != ' ') {
                valido = 0;
                break;
            }
        }
        if (!valido)
            printf("Error. Ingrese solo letras: ");
    } while (!valido);
}

void leerTextoGeneral(char texto[], int tam) {
    fgets(texto, tam, stdin);
    texto[strcspn(texto, "\n")] = 0;
}

void registrarLibro(Libro libros[], int *total) {
    if (*total >= MAX_LIBROS) {
        printf("Limite de libros alcanzado.\n");
        return;
    }

    int id, repetido;
    do {
        repetido = 0;
        printf("ID del libro (solo numeros): ");
        id = leerEntero();
        for (int i = 0; i < *total; i++) {
            if (libros[i].id == id) {
                repetido = 1;
                printf("ID repetido. Ingrese otro.\n");
            }
        }
    } while (repetido);

    libros[*total].id = id;

    printf("Titulo: ");
    leerTextoGeneral(libros[*total].titulo, 100);

    printf("Autor (solo letras): ");
    leerTextoSoloLetras(libros[*total].autor.nombre, 50);

    printf("Nacionalidad (solo letras): ");
    leerTextoSoloLetras(libros[*total].autor.nacionalidad, 30);

    printf("Anio de publicacion: ");
    libros[*total].info.anioPublicacion = leerEntero();
    libros[*total].info.cantidad = 1;

    strcpy(libros[*total].estado, "Disponible");
    (*total)++;

    printf("Libro registrado correctamente.\n");
}

void mostrarLibros(Libro libros[], int total) {
    printf("\nID | Titulo | Autor | Anio | Estado\n");
    for (int i = 0; i < total; i++) {
        printf("%d | %s | %s | %d | %s\n",
            libros[i].id,
            libros[i].titulo,
            libros[i].autor.nombre,
            libros[i].info.anioPublicacion,
            libros[i].estado);
    }
}

void buscarLibro(Libro libros[], int total) {
    int id;
    printf("Ingrese ID a buscar: ");
    id = leerEntero();

    for (int i = 0; i < total; i++) {
        if (libros[i].id == id) {
            printf("Titulo: %s\nAutor: %s\nEstado: %s\n",
                libros[i].titulo,
                libros[i].autor.nombre,
                libros[i].estado);
            return;
        }
    }
    printf("Libro no encontrado.\n");
}

void actualizarEstado(Libro libros[], int total) {
    int id;
    printf("Ingrese ID del libro: ");
    id = leerEntero();

    for (int i = 0; i < total; i++) {
        if (libros[i].id == id) {
            if (strcmp(libros[i].estado, "Disponible") == 0)
                strcpy(libros[i].estado, "Prestado");
            else
                strcpy(libros[i].estado, "Disponible");
            printf("Estado actualizado.\n");
            return;
        }
    }
    printf("Libro no encontrado.\n");
}

void eliminarLibro(Libro libros[], int *total) {
    int id;
    printf("Ingrese ID a eliminar: ");
    id = leerEntero();

    for (int i = 0; i < *total; i++) {
        if (libros[i].id == id) {
            for (int j = i; j < *total - 1; j++)
                libros[j] = libros[j + 1];
            (*total)--;
            printf("Libro eliminado.\n");
            return;
        }
    }
    printf("Libro no encontrado.\n");
}
