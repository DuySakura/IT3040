#include <bits/stdc++.h>
using namespace std;

int n, k, m, flag[30], route[30], c[30][30];

//pre: Đỉnh được xét ở bước trước
int Try(int count, int pre){
    //Nếu đã xây dựng xong đường đi, trả về giá trị
    if (count == k + 1) return 1;

    int res = 0;
    for (int i = 0; i < n; ++i){
        //Kiểm tra xem đây có phải bước đầu tiên không
        //Nếu không phải, kiểm tra tiếp đỉnh đang xét đã được xét chưa và có cạnh nối giữa đỉnh trước đó và đỉnh hiện tại hay không
        if (count && (flag[i] || !c[pre][i])) continue;
        flag[i] = 1;
        //Tính số kết quả thu được từ các bước sau
        res += Try(count + 1, i);
        flag[i] = 0;
    }
    return res;
}

int main(){
    cin >> n >> k >> m;
    //Nhập vào các cạnh
    while (m--){
        int i, j;
        cin >> i >> j;
        c[i-1][j-1] = c[j-1][i-1] = 1;
    }
    //Vì các đường đi sẽ được tính 2 lần (các đường đi đối xứng với nhau) nên ta chia đôi số lượng đường tìm được
    cout << Try(0, -1) / 2 << endl;
}
