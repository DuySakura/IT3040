#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int state = 0, res = 0;
    //count để đếm số lần xuất hiện của trạng thái state, vì state được khởi tạo = 0 nên trạng thái state = 0 đã xuất hiện 1 lần
    unordered_map<int, int> count;
    count[0] = 1;

    //Duyệt từng phần tử trong s và xác định trạng thái state tại phần tử đó
    //Giá trị của res tăng thêm bằng với số lần trạng thái state trước đó
    //Vì cứ mỗi 2 vị trị có trạng thái state bằng nhau sẽ tạo thành một xâu thỏa mãn đề bài
    for (const auto &x : s){
        if (x == '0') --state;
        else ++state;
        res += count[state];
        ++count[state];
    }
    cout << res << endl;
}
