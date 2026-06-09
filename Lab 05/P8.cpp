#include <bits/stdc++.h>

using namespace std;

int w, h;
int table[601][601];

void init() {
    for (int i=1; i<=h; i++) {
        for (int j=1; j<=w; j++) {
            table[i][j] = i*j;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie();

    /*Lỗi nhầm lẫn giữa biến toàn cục và biến cục bộ: 
    Phía trên đã khai báo biến toàn cục w, h nhưng ở dưới lại khai báo tiếp thành biến cục bộ, 
    làm đè lên biến toàn cục khi nhập, dẫn đến hàm init() (sử dụng biến w, h toàn cục) bị chạy sai*/

    // int w, h, m;
    int m;
    cin >> w >> h;
    cin >> m;
    init();
    for (int i=0; i<m; i++) {
        int tmp1, tmp2;
        cin >> tmp1 >> tmp2;
        table[tmp2][tmp1] = 0;
    }

    //dp
    for (int i=1; i<=h; i++) {
        for (int j=1; j<=w; j++) {
            int minWaste = table[i][j];
            // horizonal cut
            for(int k=1; k<=i; k++) {
                minWaste = min(minWaste, table[k][j] + table[i-k][j]);
            }
            // vertical cut

            /*Lỗi logic: Cắt theo chiều dọc nhưng lại cho k chạy đến i*/
            // for (int k=1; k<=i; k++) {
            for (int k=1; k<=j; k++) {
                minWaste = min(minWaste, table[i][k] + table[i][j-k]);
            }
            table[i][j] = minWaste;
        }
    }

    cout << table[h][w] << endl;
}
