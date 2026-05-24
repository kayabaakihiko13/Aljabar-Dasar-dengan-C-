#ifndef VECTOR2D_HH
#define VECTOR2D_HH

namespace Matrixlization {

    struct Matrix {
        int rows{0};
        int columns{0};
        int* values{nullptr};
    };

    Matrix initializeMatrix(const int* values, const int rows, const int columns);
    void readMatrix(const Matrix& data);
    float MeanMatrix(const Matrix& data);
    float MedianMatrix(const Matrix& matrix);
    void freeMatrix(Matrix& data);
}

#endif