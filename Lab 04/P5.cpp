#include <bits/stdc++.h>
using namespace std;    //std = sexually transmitted disease

void dfs(vector< list<int> > adj) {
    stack<int> S;
    vector<bool> visited(adj.size());
    S.push(1);       // Bắt đầu từ đỉnh số 1

    // Duyệt đến khi S không còn phần tử nào
    while (!S.empty()){
        int node = S.top();
        S.pop();
        // Kiểm tra xem node đã được duyệt chưa
        if (visited[node]) continue;
        // Đánh dấu đỉnh node đã được duyệt
        visited[node] = 1;
        cout << node << endl;
        // Duyệt các đỉnh liền kề của node, nếu chưa được thăm thì đẩy vào S
        for (auto i = adj[node].rbegin(); i != adj[node].rend(); ++i){
            if (visited[*i]) continue;
            S.push(*i);
        }
    }
}
