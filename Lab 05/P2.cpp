#include <iostream>
using namespace std;

int n, M, m[100], v[100];
int x[100], best, sumV, sumM, All[100];

void init(){
    for (int i = n; i >= 1; --i){
        /*Lỗi sử dụng sai tên biến*/
        // all[i] = all[i+1] + v[i];
        All[i] = All[i+1] + v[i];
    }
}

void print() {
    cout << best;
}

void process(int i){
    /*Lỗi sử dụng sai tên biến, trả về 0 cho một hàm void và thiếu dấu ;*/
    // if (sumV + all[i] <= best || sumM > M) return 0;
    if (sumV + All[i] <= best || sumM > M) return;
    if (i > n){
        // best = sumV
        best = sumV;
        // return 0;
        return;
    }
    process(i+1);
    sumM += m[i];
    sumV += v[i];
    process(i+1);
    sumM -= m[i];
    sumV -= v[i];
}

int main() {
    cin >> n >> M;
    for (int i = 1; i <= n; ++i)
        cin >> m[i] >> v[i];
    init();
    process(1);
    print();
    return 0;
}
