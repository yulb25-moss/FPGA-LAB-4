#include "matrix_mult.h"

void matrix_mult(DTYPE A[M_SIZE][K_SIZE], DTYPE B[K_SIZE][N_SIZE], DTYPE C[M_SIZE][N_SIZE]) {
    
    #pragma HLS INTERFACE ap_memory port=A
    #pragma HLS INTERFACE ap_memory port=B
    #pragma HLS INTERFACE ap_memory port=C
    
    #pragma HLS INTERFACE ap_ctrl_hs port=return

    
    Row_Loop:
    for (int i = 0; i < M_SIZE; i++) {
        
        Col_Loop:
        for (int j = 0; j < N_SIZE; j++) {
            
            DTYPE sum = 0;
            
            Product_Loop:
            for (int k = 0; k < K_SIZE; k++) {
                sum += A[i][k] * B[k][j];
            }
            
            C[i][j] = sum;
        }
    }
}