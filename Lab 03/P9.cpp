#include <iostream>
using namespace std;

int n, k_1, k_2;
int res[200];

//work: Số ngày làm việc liên tục
void Try(int k, int work){
    //Nếu đã xây dựng đủ các ngày và thỏa mãn điều kiện thì in ra lịch
    if (k == n){
        if (!res[k-1] || work >= k_1){
            for (int i = 0; i < n; ++i) cout << res[i];
            cout << endl;
        }
        return;
    }
    
    //Nếu ngày trước đó nghỉ hoặc số ngày làm việc nhỏ hơn k_1 thì ngày hôm nay phải làm việc
    if (!res[k-1] || work < k_1){
        res[k] = 1;
        Try(k + 1, work + 1);
    }
    //Nếu số ngày làm việc bằng k_2 thì ngày hôm nay phải nghỉ
    else if (work == k_2){
        res[k] = 0;
        Try(k + 1, 0);
    }
    //Nếu lịch làm việc đang trong trạng thái tốt thì gọi đệ quy nhị phân: Hôm nay có làm việc hay không
    else{
        res[k] = 0;
        Try(k + 1, 0);
        res[k] = 1;
        Try(k + 1, work + 1);
    }
}

int main(){
    cin >> n >> k_1 >> k_2;
    for (int i = 0; i < 2; ++i){
        res[0] = i;
        Try(1, i);
    }
}
