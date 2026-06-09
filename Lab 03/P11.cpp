#include <bits/stdc++.h>
using namespace std;

int n, r, c[22][22], mark[22], curr, c_min = INT_MAX, res = INT_MAX;

//pre: Địa điểm được xét ở bước trước
//x: Mảng các địa điểm
//size: Kích thước của mảng địa điểm
void Try(int k, int pre, int size, int x[]){
    //Nếu đã thực hiện n bước, cập nhật best là min của best và độ dài của lộ trình hiện tại
    if (k == size - 1){
        if (c[pre][x[k]]) res = min(res, curr + c[pre][x[k]]);
        return;
    }
    
    for(int i = 1; i < size - 1; ++i){
        //Kiểm tra xem nút x[i] đã được thăm chưa, có cạnh nối từ pre đến x[i] không
        //Và nếu chọn nút x[i] thì có đạt được kết quả tốt hơn kết quả hiện tại hay không
        if (mark[x[i]] || !c[pre][x[i]] || curr + c[pre][x[i]] + c_min*(size - k - 1) >= res) continue;
        //Đánh dấu nút đã được thăm, tính lại giá trị curr đến bước hiện tại, lưu lại nút vừa đi qua
        mark[x[i]] = 1;
        curr += c[pre][x[i]];
        //Gọi đệ quy để tìm lộ trình tiếp theo
        Try(k + 1, x[i], size, x);
        //Trả lại giá trị ban đầu để tìm một lộ trình khác
        mark[x[i]] = 0;
        curr -= c[pre][x[i]];
    }
}

int main(){
    cin >> n >> r;
    for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j){
        cin >> c[i][j];
        if (c_min) c_min = min(c_min, c[i][j]);
    }
    fflush(stdin);
    while (r--){
        string s;
        getline(cin, s);
        stringstream ss(s);
        string tmp;
        int size = 0, x[22] = {};
        while (ss >> tmp) x[size++] = stoi(tmp) - 1;
        Try(1, x[0], size, x);
        cout << (res == INT_MAX ? 0 : res) << endl;
        res = INT_MAX;
    }
}
