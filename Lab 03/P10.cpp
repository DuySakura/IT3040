#include <iostream>
using namespace std;

int n, h, s[16];

//s: Xâu nhị phân đang xét
//ham: Khoảng cách Hamming hiện tại giữ s và S
void hamming(int k, int ham){
    //Nếu s đã có khoảng cách Hamming với S bằng h thì in ra và kết thúc xây dựng
    if (ham == h){
        for (int i = 0; i < n; ++i) cout << s[i];
        cout << endl;
        return;
    }
    
    //Nếu đã xây dựng được một xâu có n phần tử nhưng không thỏa mãn đề bài thì kết thúc xây dựng
    if (k == n) return;
    //Đệ quy nhị phân: Có thực hiện đảo bit ở phần tử hiện tại hay không
    hamming(k + 1, ham);
    s[k] = !s[k];
    hamming(k + 1, ham + 1);
    s[k] = !s[k];
}

int main(){
    int t;
    cin >> t;
    while (t--){
        cin >> n >> h;
        hamming(0, 0);
        cout << endl;
    }
}
