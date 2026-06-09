#include <iostream>
using namespace std;
template <typename T>

//# viết hàm arr_sum
T arr_sum(T a[], int a_size, T b[], int b_size){    //Sử dụng template để hàm có thể làm việc với nhiều kiểu dữ liệu
    T sum = 0;
    //Tính tổng các phần tử trong mảng a và b
    for (int i = 0; i < a_size; ++i) sum += a[i];
    for (int i = 0; i < b_size; ++i) sum += b[i];
    return sum;
}

int main() {
    int val;
    cin >> val;
    
    {
        int a[] = {3, 2, 0, val};
        int b[] = {5, 6, 1, 2, 7};
        cout << arr_sum(a, 4, b, 5) << endl;
    }
    
    {
        double a[] = {3.0, 2, 0, val * 1.0};
        double b[] = {5, 6.1, 1, 2.3, 7};
        cout << arr_sum(a, 4, b, 5) << endl;
    }

    return 0;
}
