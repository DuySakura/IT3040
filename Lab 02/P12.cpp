#include <bits/stdc++.h>
using namespace std;

struct node{
    int key;
    int value;
};

int main(){
    int key, value;
    vector<node> v;
    cout << "input = ";
    while (cin >> key >> value) v.push_back({key, value});
    sort(v.begin(), v.end(), [](const node &a, const node &b){  //Sử dụng hàm lambda để truyền quy tắc sắp xếp danh sách 
        if (a.value == b.value) return a.key > b.key;           //Nếu 2 phần tử có value bằng nhau thì sắp xếp giảm dần theo key
        return a.value > b.value;                               //Nếu không, sắp xếp giảm dần theo value
    });
    cout << "output = ";
    for (const node &x : v) cout << x.key << ' ' << x.value << endl;
}
