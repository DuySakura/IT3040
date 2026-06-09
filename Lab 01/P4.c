#include <stdio.h>

int counteven(int* arr, int size){ 
    int count = 0;
    //Duyệt từng phần tử của arr, nếu phần tử thứ i chia hết cho 2 thì tăng biến đếm lên 1
    for (int i = 0; i < size; ++i) if ((arr[i] & 1) == 0) ++count;
    return count;     
}

int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; ++i) scanf("%d", arr + i);
    for (int i = 0; i < n; ++i) printf("%d ", arr[i]);
    printf("%d", counteven(arr, n));
}
