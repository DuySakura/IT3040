#include <bits/stdc++.h>
using namespace std;

int slow(const int x[], const int y[], const int &n, const int &m) {
    int s = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            for (int t = 1; t <= m; ++t) {
                for (int k = t + 1; k <= m; ++k) {
                    s += (x[j] - x[i]) * (y[k] - y[t]);
                }
            }
        }
    }

    return s;
}

int fast(const int x[], const int y[], const int &n, const int &m) {
    int x_s = 0, y_s = 0;;
    for (int i = 1; i <= n/2; ++i) x_s += (n - 2*i + 1) * (x[n - i + 1] - x[i]);
    for (int i = 1; i <= m/2; ++i) y_s += (m - 2*i + 1) * (y[m - i + 1] - y[i]);

    return x_s * y_s;
}

int main() {
    int n, m;
    cin >> n >> m;

    int x[n + 1], y[m + 1];
    for (int i = 1; i <= n; ++i) cin >> x[i];
    for (int i = 1; i <= m; ++i) cin >> y[i];

    cout << "slow: " << slow(x, y, n, m) << '\n' << "fast: " << fast(x, y, n, m) << endl;
}
