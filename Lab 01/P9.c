#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    printf("input = ");
    scanf("%d", &n);
    int *a = (int*)malloc(n * sizeof(int));                 //Cấp phát bộ nhớ cho mảng
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);         //Nhập từng phần tử vào mảng
    printf("output = ");
    for (int i = 0; i < n; ++i)                             //Thiết lập giá trị đầu sẽ in
    for (int j = i; j < n; ++j){                            //Thiết lập giá trị cuối sẽ in
        for (int k = i; k <= j; ++k) printf("%d ", a[k]);   //In các giá trị từ giá trị đầu đến giá trị cuối
        printf("\n");
    }
    free(a);
}
