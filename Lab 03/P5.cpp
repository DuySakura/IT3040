#include <iostream>
using namespace std;

int binom(int n, int k) {
    if (k > n) return 0;
    if (k == 0) return 1;
    return binom(n-1, k) + binom(n-1, k-1);
}

int binom2(int n, int k){
    
    //# Khử đệ quy
    //Đặt các giá trị cơ sở
    int res[n+1][k+1] = {};
    for (int i = 0; i <= n; ++i) res[i][0] = 1;
    //Tính nCk theo công thức đã cho
    for (int i = 0; i <= n; ++i)
    for (int j = 1; j <= min(i, k); ++j) res[i][j] = res[i-1][j] + res[i-1][j-1];
    return res[n][k];
}

int main() {
    int m;
    cin >> m;
    for (int n = 1; n <= m; ++n){
        for (int k = 0; k <= n; ++k)
            printf("%d ", binom(n, k));
        printf("\n");
    }
    for (int n = 1; n <= m; ++n){
        for (int k = 0; k <= n; ++k)
            printf("%d ", binom2(n, k));
        printf("\n");
    }
    return 0;
}
