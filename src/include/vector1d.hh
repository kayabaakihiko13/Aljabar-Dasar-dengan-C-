#ifndef VECTOR_1D_HH
#define VECTOR_1D_HH

typedef struct 
{
    /* data */
    int* data;
    int length;
} ArrayInt;


ArrayInt createArray(int *values,int length);

void printArray(ArrayInt *a);

void swap(int* a,int* b);

ArrayInt panjangData(ArrayInt*values);

ArrayInt sort(ArrayInt *values,bool inverst);

float MeanArray(ArrayInt *values);


int dotProduct(ArrayInt *a, ArrayInt *b);

ArrayInt crossProduct(ArrayInt *a,ArrayInt *b);

#endif