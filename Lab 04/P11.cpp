#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("P11_test_2.INP", "r", stdin);
    // freopen("P11_test_3.INP", "r", stdin);
    // freopen("P11_test_4.INP", "r", stdin);
    // freopen("P11_test_5.INP", "r", stdin);

    int n, s, res = 0;
    cin >> n >> s;
    int a[n], k[n];

    //Tạo một priority_queue chứa các cặp giá trị
    //Giá trị thứ nhất là số lượng quân địch tối đa một người lính có thể đẩy lùi ở đoạn tường thứ i, giá trị thứ hai là chỉ số i
    priority_queue<pair<int, int>> pq;
    for (int i = 0; i < n; ++i){
        cin >> a[i] >> k[i];
        if (a[i] < k[i]) pq.push({a[i], i});
        else pq.push({k[i], i});
    }

    //Duyệt lần lượt từ đoạn tường có số lượng quân địch tối đa mà một người lính có thể đẩy lùi nhiều nhất
    //Cập nhật lại số lượng quân địch còn lại, số lượng quân địch tối đa mà một người lính có thể đẩy lùi ở các đoạn tường
    while (!pq.empty()){
        auto tmp = pq.top();
        pq.pop();
        int soldier = a[tmp.second] / tmp.first;
        if (s <= soldier){
            a[tmp.second] -= s * tmp.first;
            break;
        }
        s -= soldier;
        a[tmp.second] -= soldier * tmp.first;
        if (a[tmp.second]) pq.push({a[tmp.second], tmp.second});
    }

    //Tính tổng và in ra số quân địch còn lại
    for (int i = 0; i < n; ++i) res += a[i];
    cout << res << endl;
}
