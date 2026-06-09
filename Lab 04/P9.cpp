#include <iostream>
#include <queue>
#include <climits>
using namespace std;

//Tạo một class để làm điều kiện so sánh giữa 2 pair
class Compare{
    public:
        bool operator()(pair<int, int> a, pair<int, int> b){
            return a.second >= b.second;
        }
};

vector<int> dijkstra(const vector< vector< pair<int, int> > >&adj) {
    vector<int> res(adj.size(), 0);
    //Tạo một priority_queue lưu lại cái đường có thể đi với các đỉnh đã duyệt theo thứ tự đường đi ngắn nhất đứng trước
    priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> route;
    //Đẩy các đường đi xuất phát từ 0 vào route
    for (auto x : adj[0]) route.push(x);
    while (!route.empty()){
        //Lấy ra đường đi ở trên cùng của route
        auto tmp = route.top();
        route.pop();
        //Kiểm tra xem đỉnh tmp.first đã được thăm chưa
        if (res[tmp.first]) continue;
        //Nếu chưa thì gán cho res đường đi ngắn nhất từ 0 là tmp.second
        res[tmp.first] = tmp.second;
        //Duyệt các đỉnh liền kề của node, nếu chưa được thăm thì tính khoảng cách từ đỉnh 0 đến đỉnh đó và đẩy vào route
        for (auto x : adj[tmp.first]){
            if (!x.first || res[x.first]) continue;
            route.push({x.first, tmp.second + x.second});
        }
    }
    return res;
}

int main() {
    int n = 9;
    vector< vector< pair<int, int> > > adj(n);
    auto add_edge = [&adj] (int u, int v, int w) {
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    };

    add_edge(0, 1, 4);
    add_edge(0, 7, 8);
    add_edge(1, 7, 11);
    add_edge(1, 2, 8);
    add_edge(2, 3, 7);
    add_edge(2, 8, 2);
    add_edge(3, 4, 9);
    add_edge(3, 5, 14);
    add_edge(4, 5, 10);
    add_edge(5, 6, 2);
    add_edge(6, 7, 1);
    add_edge(6, 8, 6);
    add_edge(7, 8, 7);

    vector<int> distance = dijkstra(adj);
    for (int i = 0; i < distance.size(); ++i) {
        cout << "distance " << 0 << "->" << i << " = " << distance[i] << endl;
    }

    return 0;
}
