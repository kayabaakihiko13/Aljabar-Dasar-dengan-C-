#include <iostream>
#include <cstdio>
#include <cstdlib>
#include "include/vector1d.hh" 
int main(){
    int values[]= {1,2,3,4,5};
    int value2[5] = {10,11,12,31,14};

    // initial data
    ArrayInt vector = createArray(values,5);
    ArrayInt vector2 = createArray(value2,5);

    // mean
    float resultMean = MeanArray(&vector);
    printf("Hasil Rata-Rata adalah: %f\n", resultMean);
    
    // dot product
    int resultDotProduct = dotProduct(&vector,&vector2);
    printf("Hasil Dot Product adalah: %d\n", resultDotProduct);
    
    // cross product
    ArrayInt resultCrossProduct = crossProduct(&vector,&vector2);
    printf("Hasil Cross Product adalah: \n");
    printArray(&resultCrossProduct);
    // free memory
    free(vector.data);
    vector.length = 0;
    
    free(vector2.data); // Tambahan: bebaskan juga memori vector2 agar tidak leak
    vector2.length = 0;

    return 0;
}
