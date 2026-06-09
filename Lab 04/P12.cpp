#include <bits/stdc++.h> 
using namespace std;

int main(){
    int n;
    cin >> n;
    long long heights[n];
    for (int i = 0; i < n; ++i) cin >> heights[i];

    //Sử dụng stack để lưu lại vị trí các hình chữ nhật
    //Nếu chiều cao của hcn đang xét nhỏ hơn chiều cao của hcn đứng đầu trong stack thì nghĩa là 
    //chiều cao của hcn đứng đầu trong stack không thế lan sang hcn đang xét nên không thể tạo ra hcn có diện tích lớn hơn
    //Nên ta lấy hcn đang ở đầu stack ra và so sánh kết quả hiện tại với hcn có 
    //chiều cao là heights[st.top()] và chiều rộng là số hcn mà chiều cao của hcn đó lan sang được
    stack<int> st;
    long long res = 0, tmp;
    for (int i = 0; i < n; i++){
        while (!st.empty() && heights[i] < heights[st.top()]){
            tmp = st.top();
            st.pop();
            if (st.empty()) res = max(res, heights[tmp] * i);
            else res = max(res, heights[tmp] * (i - st.top() - 1));
        }
        st.push(i);
    }

    //Xử lý nốt các phần tử còn dư trong stack
    int right = st.top();
    while (!st.empty()){
        tmp = st.top();
        st.pop();
        if (st.empty()) res = max(res, heights[tmp] * (right + 1));
        else res = max(res, heights[tmp] * (right - st.top()));
    }
    cout <<  res << endl;
}
