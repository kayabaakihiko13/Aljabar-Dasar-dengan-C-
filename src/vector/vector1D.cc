#include <cstdio>
#include <iostream>

#include "../include/vector1d.hh"


void swap(int* a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// lalu kita buatkan function untuk membuat array nya
ArrayInt createArray(int *values,int length){
    ArrayInt arr;
    // setelah dekalassi variabel nya lalu kita setup memory nya
    arr.length = length;
    arr.data = (int*)malloc(length*sizeof(int));

    for(int i = 0;i<length;i++){
        arr.data[i] = values[i];
    }
    return arr;
}

void printArray(ArrayInt *a){
    for(int i=0;i<a->length;i++){
        printf("%d\n",a->data[i]);
    }
}

ArrayInt panjangData(ArrayInt*values){
    return values[1];
}

ArrayInt sort(ArrayInt *values,bool inverst=false){
    if(!inverst){
        for(int i = 0; i < values->length - 1; i++) {
        for(int j = 0;j <values->length -i -1; j++){
            if(values->data[j]> values->data[j+i]){
                swap(&values->data[j],&values->data[j+1]);
                }
            } 
        }
    }else{
        for(int i = 0; i < values->length - 1; i++) {
        for(int j = 0;j <values->length -i -1; j++){
            if(values->data[j]< values->data[j+i]){
                swap(&values->data[j],&values->data[j+1]);
                }
            }
        }
    }
    
}
float MeanArray(ArrayInt *values){
    if (values == NULL || values->length <= 0) {
        return 0.0f; 
    }
    float result = 0.0f;
    for(int i =0;i<values->length;i++){
        result+=(float)values->data[i];
    }
    return result / (float)values->length;
}

int dotProduct(ArrayInt* a,ArrayInt* b){
    int results = 0;
    // check panjang datanya
    if(a->length != b->length){
        return 0;
    }
    // check datanya kosong
    if((a->data==NULL) && (a->data ==NULL)){
        return 0;
    }
    for(int i = 0; i<a->length;i++){
        results += (a->data[i] * b->data[i]);       
    }
    return results;
}

ArrayInt crossProduct(ArrayInt *a,ArrayInt *b){
    if(a->length != b->length){
        std::cerr<<"Panjang datanya harus sama"<<std::endl;
        ArrayInt emptyArray = {nullptr,0};
        return emptyArray;
    }
    // intial array untuk result
    ArrayInt result;
    result.length = a->length;
    result.data = (int*)malloc(a->length * sizeof(int));
    // apply data
    for(int i =0;i<a->length;i++){
        int next1 = (i+1) %a->length;
        int next2 = (i+2) %a->length;
        result.data[i] = a->data[next1] * b->data[next2] - a->data[next2] * b->data[next1];
    }
    return result;
}