#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    //Tính f(t, d)
    unordered_map<string, int> f[n];
    for (int i = 0; i < n; ++i){
        string d;
        cin >> d;
        stringstream ss(d);
        string t;
        while (getline(ss, t, ',')) ++f[i][t];
    }

    //Tính maxf(d)
    vector<int> maxf(n, 0);
    for (int i = 0; i < n; ++i)
    for (const auto &x : f[i]) maxf[i] = max(maxf[i], x.second);

    //Tính df(t)
    unordered_map<string, int> df;
    for (int i = 0; i < n; ++i){
        for (const auto &x : f[i]) ++df[x.first];
    }

    //Tính TF(t, d)
    unordered_map<string, double> TF[n];
    for (int i = 0; i < n; ++i)
    for (const auto &x : f[i]) TF[i][x.first] = 0.5 + 0.5 * x.second / maxf[i];

    //Tính IDF(t)
    unordered_map<string, double> IDF;
    for (const auto &x : df) IDF[x.first] = log2((double)n / x.second);

    //Tính điểm của từ t trong văn bản d
    unordered_map<string, double> score[n];
    for (int i = 0; i < n; ++i)
    for (const auto &x : TF[i]) score[i][x.first] = x.second * IDF[x.first];

    //Thực hiện q truy vấn
    int q;
    cin >> q;
    while (q--){
        //Phân tách truy vấn thành các từ
        string s;
        cin >> s;
        stringstream ss(s);
        string tmp;
        vector<string> q;
        while (getline(ss, tmp, ',')) q.push_back(tmp);

        //Tìm văn bản có điểm số cao nhất đối với truy vấn
        int res = 0;
        double maxScore = 0;
        for (int i = 0; i < n; ++i){
            double q_score = 0;
            for (const string &x : q){
                if (score[i].find(x) != score[i].end()) q_score += score[i][x];
            }
            if (q_score > maxScore){
                res = i;
                maxScore = q_score;
            }
        }
        cout << res + 1 << endl;
    }
}
