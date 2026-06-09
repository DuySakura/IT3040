#include <iostream>
using namespace std;

int main(){
    // freopen("P11_test_4.INP", "r", stdin);  //Nhập test 4 từ file P11_test_4.INP
    // freopen("P11_test_5.INP", "r", stdin);  //Nhập test 5 từ file P11_test_5.INP
    int n;
    cin >> n;
    int x[n+1];
    for (int i = n; i >= 0; --i) cin >> x[i];
    int m;
    cin >> m;
    int y[m+1];
    for (int i = m; i >= 0; --i) cin >> y[i];
    int res = 0;
    //Duyệt từng phần tử của C(x)
    for(int i = m + n; i >= 0; --i){
        int tmp = 0;
        //Duyệt từng phần tử của A(x)
        for (int j = n; j >= 0; --j){ 
            //Kiểm tra trong B(x) có phần tử ứng với x^j trong A(x) để tạo thành x^i không
            if (i - j > m) break;
            if (i - j < 0) continue;
            //Tính hệ số của x^i của C(x), i = m + n -> 0
            tmp += x[j] * y[i - j];
        }
        res ^= tmp; //Thực hiện phép xor với từng hệ số của C(x)
    }
    cout << "output = " << res << endl;
}
