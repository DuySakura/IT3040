#include <bits/stdc++.h>
using namespace std;

void bfs(vector< list<int> > adj) {
    queue<int> Q;
    vector<bool> visited(adj.size());
    Q.push(1);      // Bắt đầu từ đỉnh số 1

    // Duyệt đến khi Q không còn phần tử nào
    while (!Q.empty()){
        // Lấy và in ra phần tử đầu của Q
        int node = Q.front();
        Q.pop();
        if (visited[node]) continue;
        // Đánh dấu đỉnh node đã được duyệt
        visited[node] = 1;
        cout << node << endl;
        // Duyệt các đỉnh liền kề của node, nếu chưa được thăm thì đẩy vào Q
        for (int x : adj[node]){
            if (visited[x]) continue;
            Q.push(x);
        }
    }
}
