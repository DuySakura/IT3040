#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    /*Loại bỏ biến found và thay bằng trực tiếp in ra kết quả và return*/
    // bool found = false;
    while(n--){
        int a;
        cin >> a;
        /*Sai điều kiện*/
        // if ((a % 4 == 0 && a % 100 != 0) || (a % 100 == 0)){
        /*Đảo điều kiện dễ kiểm tra lên trước, thay kiểm tra chia hết cho 4 thành kiểm tra bit*/
        if (a % 400 == 0 || ((a & 3) == 0 && a % 100 != 0)){
            // found = true;
            cout << "Yes";
            return 0;
        }
    }
    // if (found) cout << "Yes";
    // else cout << "No";
    cout << "No";
    return 0;
}
