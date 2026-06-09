#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main() {
    int val1, val2;
    cin >> val1 >> val2;
    vector< vector<int> > a = {
        {1, 3, 7},
        {2, 3, 4, val1},
        {9, 8, 15},
        {10, val2},
    };

    //# sắp xếp các vector trong a theo tổng các phần tử giảm dần
    sort(a.begin(), a.end(), [](const vector<int> &m, const vector<int> &n){
        //Hàm trả về thứ tự sắp xếp các phần tử trong vector: Phần tử (Vector) có tổng các phần tử lớn hơn thì xếp trước
        int m_sum = 0, n_sum = 0;
        for (const auto &x : m) m_sum += x;     //TÍnh tổng các phần tử trong vector m
        for (const auto &x : n) n_sum += x;     //Tính tổng các phần tử trong vector n
        return m_sum > n_sum;                   
    });

    for (const auto &v : a) {
        for (int it : v) {
            cout << it << ' ';
        }
        cout << endl;
    }
    return 0;
}
