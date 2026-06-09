#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int ans = 0, sum = 0;
    while(n--){
        int k, t;
        cin >> k >> t;

        /*Đổi câu lệnh xét điều kiện cho t và cập nhật ans ra ngoài vòng lặp (với biến đếm k) vì chúng chỉ cần được thực hiện 1 lần*/

        // while(k--){
        //     int a;
        //     cin >> a;
        //     if (t == 1) sum += a;
        //     if (t == -1) sum -= a;
        //     ans = max(ans, -sum);
        // }

        if (t == 1){
            while(k--){
                int a;
                cin >> a;
                sum += a;
            }
        } else {
            while(k--){
                int a;
                cin >> a;
                sum -= a;
            }
        }
        ans = max(ans, -sum);
    }
    cout << ans;
}
