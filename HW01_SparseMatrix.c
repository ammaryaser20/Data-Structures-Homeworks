/*
 * Assignment: HW.01 (Sparse Matrix Conversion)
 * Student Name: AMMAR YASER MOHAMMED
 * Course: Data Structures
 */

#include <stdio.h>

int main() {
    // 0 represents empty space
    int sparseMatrix[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    int size = 0;
    // Count non-zero elements
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            if (sparseMatrix[i][j] != 0) {
                size++;
            }
        }
    }

    // Define the new matrix to store non-zero elements
    // Rows: size, Columns: 3 (Row index, Column index, Value)
    int compactMatrix[100][3];
    int k = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            if (sparseMatrix[i][j] != 0) {
                compactMatrix[k][0] = i;
                compactMatrix[k][1] = j;
                compactMatrix[k][2] = sparseMatrix[i][j];
                k++;
            }
        }
    }

    printf("--- Student: AMMAR YASER MOHAMMED ---\n");
    printf("Sparse Matrix Representation (Row, Col, Value):\n");
    for (int i = 0; i < size; i++) {
        printf("%d %d %d\n", compactMatrix[i][0], compactMatrix[i][1], compactMatrix[i][2]);
    }

    return 0;
}