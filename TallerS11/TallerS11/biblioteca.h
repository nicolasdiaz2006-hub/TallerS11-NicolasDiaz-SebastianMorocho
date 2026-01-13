
#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#define MAX_LIBROS 10

typedef struct {
    char nombre[50];
    char nacionalidad[30];
} Autor;

typedef struct {
    int anioPublicacion;
    int cantidad;
} InfoPublicacion;

typedef struct {
    int id;
    char titulo[100];
    Autor autor;
    InfoPublicacion info;
    char estado[12];
} Libro;

int leerEntero();
void leerTextoSoloLetras(char texto[], int tam);
void leerTextoGeneral(char texto[], int tam);
void limpiarBuffer();

void registrarLibro(Libro libros[], int *total);
void mostrarLibros(Libro libros[], int total);
void buscarLibro(Libro libros[], int total);
void actualizarEstado(Libro libros[], int total);
void eliminarLibro(Libro libros[], int *total);

#endif
