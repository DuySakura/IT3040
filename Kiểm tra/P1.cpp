#include <bits/stdc++.h>
using namespace std;

int data_type = -1, n = -1;
int int_matrix[100][100];
double double_matrix[100][100];

template<typename T>
void input(T matrix[][100], int n){
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j) cin >> matrix[i][j];
}

template<typename T>
T sum_of_elements(T matrix[][100], int n){
    T sum = 0;
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j) sum += matrix[i][j];
    return sum;
}

template<typename T>
void sum_of_matrix(T matrix[][100], int n){
    T tmp;
    vector<T> res;
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j){
        cin >> tmp;
        res.push_back(matrix[i][j] + tmp);
    }
    cout << "Tong hai ma tran A va B:" << endl;
    for (int i = 0; i < n; ++i){
        for (int j = 0; j < n; ++j) cout << res[i*n + j] << '\t';
        cout << endl;
    }
}

int main(){
    while (1){
        for (int i = 0; i < 10; ++i) cout << '*';
        cout << "THAO TAC VOI MA TRAN";
        for (int i = 0; i < 10; ++i) cout << '*';
        cout << endl;
        cout << "1. Chon kieu du lieu" << endl;
        cout << "2. Nhap ma tran" << endl;
        cout << "3. Tinh tong cac phan tu trong ma tran" << endl;
        cout << "4. Cong hai ma tran" << endl;
        cout << "5. Thoat" << endl;
        cout << "CHON CHUC NANG: ";
        int choice;
        cin >> choice;
        if (choice == 1){
            cout << "Chon kieu du lieu" << endl;
            cout << "1. int\n2. double" << endl;
            cout << "Lua chon: ";
            cin >> data_type;
            if (data_type != 1 && data_type != 2){
                data_type = -1;
                cout << "Kieu du lieu khong hop le" << endl;
            }
        } else if (choice == 2){
            if (data_type == -1) cout << "Yeu cau chon kieu du lieu truoc (chon 1)" << endl;
            else{
                cout << "Nhap kich thuoc n (n <= 100): ";
                cin >> n;
                cout << "Nhap ma tran " << n << 'x' << n << ':' << endl;
                if (n > 100 || n <= 0){
                    n = -1;
                    cout << "Kich thuoc n qua lon hoac qua nho" << endl;
                }
                else if (data_type == 1) input(int_matrix, n);
                else input(double_matrix, n);
            }
        } 
        else if (choice == 3){
            if (n == -1) cout << "Yeu cau nhap ma tran A (chon 2)" << endl;
            else {
                cout << "Tong cac phan tu trong ma tran A la: ";
                if (data_type == 1) cout << sum_of_elements(int_matrix, n) << endl;
                else cout << sum_of_elements(double_matrix, n) << endl;
            }
        } 
        else if (choice == 4){
            int m;
            cout << "Nhap ma tran B:" << endl;
            cout << "Nhap kich thuoc n (n <= 100): ";
            cin >> m;
            if (m > 100 || m <= 0){
                cout << "Kich thuoc n qua lon hoac qua nho" << endl;
                continue;
            }
            cout << "Nhap ma tran " << m << 'x' << m << ':' << endl;
            if (m != n){
                double tmp;
                for (int i = 0; i < m; ++i)
                for (int j = 0; j < m; ++j) cin >> tmp;
                cout << "Kich thuoc ma tran B phai bang ma tran A!" << endl;
            }
            else{
                if (data_type == 1) sum_of_matrix(int_matrix, n);
                else sum_of_matrix(double_matrix, n);
            }
        } 
        else if (choice == 5) break;
        else cout << "Chuc nang khong hop le" << endl;
    }
}
