#include <iostream>
#include "matrix_mult.h"

void print_matrix(const char* name, DTYPE mat[M_SIZE][N_SIZE]) {
    std::cout << name << " Matrix (" << M_SIZE << "x" << N_SIZE << "):" << std::endl;
    for (int i = 0; i < M_SIZE; i++) {
        for (int j = 0; j < N_SIZE; j++) {
            std::cout << mat[i][j] << "\t";
        }
        std::cout << std::endl;
    }
}

int main() {
    DTYPE A[M_SIZE][K_SIZE] = {
        {1, 2},
        {3, 4}
    };
    DTYPE B[K_SIZE][N_SIZE] = {
        {5, 6},
        {7, 8}
    };
    DTYPE C[M_SIZE][N_SIZE] = {
        {0, 0},
        {0, 0}
    };

    DTYPE C_expected[M_SIZE][N_SIZE] = {
        {19, 22},
        {43, 50}
    };
    std::cout << "--- Running HLS Kernel Simulation ---" << std::endl;
    matrix_mult(A, B, C);

 
    print_matrix("A", A);
    print_matrix("B", B); 
    print_matrix("C_HLS_Result", C);
    print_matrix("C_Expected", C_expected); 

    int errors = 0;
    for (int i = 0; i < M_SIZE; i++) {
        for (int j = 0; j < N_SIZE; j++) {
            if (C[i][j] != C_expected[i][j]) {
                std::cout << "Error: C[" << i << "][" << j << "] expected " << C_expected[i][j] << ", got " << C[i][j] << std::endl;
                errors++;
            }
        }
    }

    if (errors == 0) {
        std::cout << "\nTest PASSED! Results match expected values. [cite: 23]" << std::endl;
    } else {
        std::cout << "\nTest FAILED! Found " << errors << " errors." << std::endl;
    }

    return errors;
}