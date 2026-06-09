#include <bits/stdc++.h>
using namespace std;

int random(int L, int H){
	return (rand()<<16|rand()) % (H-L+1) + L;
}

void generator(){
    int n = random(1, 20), m = random(1, n * (n - 1));
    cout << n << ' ' << m << endl;
    int edge = 0;
    while(1){
        for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= n; ++j){
            if (i == j) continue;
            int c = random(0, (int)1e6);
            if (c){
                cout << i << ' ' << j << ' ' << c << endl;
                ++edge;
                if (edge == m) return;
            }
        }
    }
}

int main(){
    freopen("P4_testcase.INP", "w", stdout);
	int t;
    cin >> t;
    while (t--){
        generator();
    }
}
