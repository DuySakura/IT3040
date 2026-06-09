#include <bits/stdc++.h>
using namespace std;

struct state{
    int i, j, old_L;
    //# constructor
    state(int _i = 0, int _j = 0, int _L = 0):
        i(_i), j(_j), old_L(_L){}
};

int main() {
    int n, k;
    cin >> n >> k;
    int x[n+1];
    stack<state> s;
    //# number of consecutive suffix 1
    int L = 0;
    s.push(state(1, 0));
    while (!s.empty()){
        state &top = s.top();
        //# if a new binary sequence is found
        if (top.i > n){
            for (int i = 1; i <= n; ++i)
                cout << x[i] << " \n"[i == n];
            s.pop();
            continue;
        }
        
        //# Khử đệ quy
        //Nếu top.j = 1 thì lấy lại số bit 1 liên tiếp trước đó
        if (top.j) L = top.old_L;
        //Nếu top.j > 1 thì tức là đã xét hết các trường hợp có thể
        if (top.j > 1){
            s.pop();
            continue;
        }
        //Kiểm tra xem có thể thêm tiếp bit 1 vào xâu nhị phân hay không
        if (L + 1 < k || !top.j){
            x[top.i] = top.j;
            top.old_L = L;
            L = top.j ? L + 1 : 0;
            s.push(state(top.i + 1));
        }
        ++top.j;
    }
    return 0;
}
