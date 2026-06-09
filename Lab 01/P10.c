#include <stdio.h>
#include <stdlib.h>

void allocate(int ***mt, int n){                                                //Cấp phát bộ nhớ cho ma trận
    *mt = (int**)malloc(n * sizeof(int*));
    for (int i = 0; i < n; ++i) *(*mt + i) = (int*)calloc(n, sizeof(int));
}

void free_mem(int **mt, int n){                                                 //Giải phóng bộ nhớ cho ma trận
    for (int i = 0; i < n; ++i) free(*(mt + i));
    free(mt);
}

int** sum(int **matrix_1, int **matrix_2, int n){                               //Cộng hai ma trận
    int **res;
    allocate(&res, n);
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j) res[i][j] = matrix_1[i][j] + matrix_2[i][j];
    return res;
}

int** prod(int **matrix_1, int **matrix_2, int n){                              //Nhân hai ma trận
    int **res;
    allocate(&res, n);
    for (int k = 0; k < n; ++k)
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j) res[i][j] += matrix_1[i][k] * matrix_2[k][j];
    return res;
}

int main(){
    int n;
    printf("input = ");
    scanf("%d", &n);
    int **matrix_1, **matrix_2, **res_sum, **res_prod;
    allocate(&matrix_1, n);
    allocate(&matrix_2, n);
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j) scanf("%d", *(matrix_1 + i) + j);
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j) scanf("%d", &matrix_2[i][j]);
    res_sum = sum(matrix_1, matrix_2, n);
    res_prod = prod(matrix_1, matrix_2, n);
    printf("output = ");
    for (int i = 0; i < n; ++i){
        for (int j = 0; j < n; ++j) printf("%d ", *(*(res_sum + i) + j));
        printf("\n");
    }
    for (int i = 0; i < n; ++i){
        for (int j = 0; j < n; ++j) printf("%d ", res_prod[i][j]);
        printf("\n");
    }
    free_mem(matrix_1, n);
    free_mem(matrix_2, n);
    free_mem(res_sum, n);
    free_mem(res_prod, n);
}
