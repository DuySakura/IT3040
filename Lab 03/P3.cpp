#include <bits/stdc++.h>
using namespace std;
#define MAX 100  

int n, c[MAX][MAX]; //# số thành phố và ma trận chi phí
int cmin = INT_MAX; //# chi phí đi lại nhỏ nhất giữa hai thành phố khác nhau
int best = INT_MAX; //# tổng chi phí nhỏ nhất cần tìm, ban đầu đặt bằng giá trị vô cùng lớn INT_MAX = 2^31-1
int curr; //# tổng chi phí tới thời điểm hiện tại
int mark[MAX]; //# đánh dấu những thành phố đã đi
int x[MAX]; //# lưu giữ các thành phố đã đi

//# Đọc dữ liệu vào
void input(){
    cin >> n;
    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= n; ++j){
            cin >> c[i][j];
            if (c[i][j] > 0) cmin = min(cmin, c[i][j]);
        }
}

//# Thuật toán quay lui
void TRY(int k){
    for(int i = 2; i <= n; i++){
        //Kiểm tra xem nút i đã được thăm chưa, và nếu chọn nút i thì có đạt được kết quả tốt hơn kết quả hiện tại hay không
        if (mark[i] || curr + c[x[k-1]][i] + cmin*(n + 1 - k) >= best) continue;
        //Nếu đã thực hiện n bước, cập nhật best là min của best và độ dài của lộ trình hiện tại
        if (k == n){
            best = min(best, curr + c[x[k-1]][i] + c[i][1]);
            return;
        }
        //Đánh dấu nút đã được thăm, tính lại giá trị curr đến bước hiện tại, lưu lại nút vừa đi qua
        mark[i] = 1;
        curr += c[x[k-1]][i];
        x[k] = i;
        //Gọi đệ quy để tìm lộ trình tiếp theo
        TRY(k + 1);
        //Trả lại giá trị ban đầu để tìm một lộ trình khác
        mark[i] = 0;
        curr -= c[x[k-1]][i];
    }
}

int main() {
    input();
    x[1] = 1;
    TRY(2);
    cout << best;
    return 0;
}
