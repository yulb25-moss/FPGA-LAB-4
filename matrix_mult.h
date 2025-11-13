#ifndef __MATRIX_MULT_H__
#define __MATRIX_MULT_H__

#define M_SIZE 2 
#define K_SIZE 2 
#define N_SIZE 2 

typedef int DTYPE;

void matrix_mult(DTYPE A[M_SIZE][K_SIZE], DTYPE B[K_SIZE][N_SIZE], DTYPE C[M_SIZE][N_SIZE]);

#endif 