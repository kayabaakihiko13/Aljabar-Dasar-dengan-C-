#include <iostream>
#include <cstdlib>
#include <stdexcept>
#include <algorithm>

#include "../include/vector2d.hh"

namespace Matrixlization {
    
    Matrix initializeMatrix(const int* values, const int rows, const int columns) {
        if (!values || rows <= 0 || columns <= 0) {
            throw std::invalid_argument("Invalid matrix parameters");
        }

        Matrix matrix;
        matrix.rows = rows;
        matrix.columns = columns;
        matrix.values = static_cast<int*>(std::malloc(rows * columns * sizeof(int)));
        
        if (matrix.values == nullptr) {
            throw std::bad_alloc();
        }

        const int N = rows * columns;
        for (int i = 0; i < N; ++i) {
            matrix.values[i] = values[i];
        }
        return matrix;
    }
    
    void readMatrix(const Matrix& data) {
        for (int r = 0; r < data.rows; ++r) {
            for (int c = 0; c < data.columns; ++c) {
                std::cout << data.values[r * data.columns + c] << " ";
            }
            std::cout << "\n";
        }
    }
    
    float MeanMatrix(const Matrix& data) {
        const int total = data.rows * data.columns;
        float result = 0.0f;
        for (int i = 0; i < total; ++i) {
            result += data.values[i];
        }
        return result / total;
    }
    
    float MedianMatrix(const Matrix& matrix){
        const int N = matrix.rows * matrix.columns;
        if(N <=0 ||matrix.values == nullptr){
            return 0.0f;
        }
        // intial temparr
        int* tempArray = (int*)malloc(N*sizeof(int));
        for (int i = 0; i < N; i++) {
            tempArray[i] = matrix.values[i];
        }
        std::sort(tempArray,tempArray+N);
        // lalu hitung median berdasarkan jumlah element
        float median= 0.0f;
        if(N%2 !=0){
            median = tempArray[N/2];
        }else{
            median = (tempArray[(N/2)-1] + tempArray[N+2])/2.0f;
        }

        free(tempArray);
        return median;
    }

    void freeMatrix(Matrix& data) {
        if (data.values) {
            std::free(data.values);
            data.values = nullptr;
        }
    }
}