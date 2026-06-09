#include <stdio.h>

double* maximum(double* a, int size){ 
    double *max; 
    max = a; 
    if (a==NULL) return NULL;
    //Duyệt từng phần tử của a, nếu có phần tử lớn hơn giá trị tại vùng nhớ max đang trỏ tới thì gán max bằng địa chỉ của phần tử đó
    //Duyệt từ phần tử thứ 1 vì max đang trỏ đến địa chỉ của phần tử thứ 0
    for (int i = 1; i < size; ++i) if (*max < a[i]) max = a + i;
    return max; 
}

int main(){
    int n;
    scanf("%d", &n);
    double a[n];
    for (int i = 0; i < n; ++i) scanf("%lf", a + i);
    double *res = maximum(a, n);
    printf("%lf", *res);
}
