#include <bits/stdc++.h>
using namespace std;

struct bigNum{
    char sign;
    char num[202];
};

//Hàm đảo ngược xâu
void reverse(char x[]){
    int n = strlen(x) - 1;
    if (n < 0) return;
    for (int i = 0; i <= n/2; ++i){
        char tmp = x[i];
        x[i] = x[n - i];
        x[n - i] = tmp;
    }
}

//Đa năng hóa toán tử cộng hai bigNum
bigNum operator + (bigNum a, bigNum b){
    bigNum res = {'0', ""};
    int k = 0, tmp;

    //Trường hợp cộng hai số cùng dấu
    if (a.sign == b.sign){
        int i = strlen(a.num) - 1, j = strlen(b.num) - 1;
        //Dấu của kết quả là dấu của a (hoặc b)
        res.sign = a.sign;
        //Tính tổng của hai chữ số tương ứng cộng với nhớ tương ứng, nếu giá trị này > 9 thì giảm đi 10 và nhớ 1
        while (i >= 0 && j >= 0){
            tmp = a.num[i--] + b.num[j--] + res.num[k] - 2*'0';
            if (tmp > 9){
                tmp -= 10;
                res.num[k+1] = 1;
            }
            res.num[k++] = tmp + '0';
        }
        while (i >= 0){
            tmp = a.num[i--] + res.num[k] - '0';
            if (tmp > 9){
                tmp -= 10;
                res.num[k+1] = 1;
            }
            res.num[k++] = tmp + '0';
        }
        while (j >= 0){
            tmp = b.num[j--] + res.num[k] - '0';
            if (tmp > 9){
                tmp -= 10;
                res.num[k+1] = 1;
            }
            res.num[k++] = tmp + '0';
        }
        if (res.num[k]) res.num[k++] += '0';
        res.num[k] = '\0';
    }
    //Trường hợp cộng hai số trái dấu bằng nhau
    else if (!strcmp(a.num, b.num)){
        res.sign = '0';
        res.num[0] = '0';
        res.num[1] = '\0';
    }
    //Trường hợp cộng hai số trái dấu khác nhau
    else{
        //Xác định số có giá trị tuyệt đối lớn hơn
        //Dấu của kết quả là dấu của số có giá trị tuyệt đối lớn hơn
        char x[202], y[202];
        if (strcmp(a.num, b.num) == 1){
            res.sign = a.sign;
            strcpy(x, a.num);
            strcpy(y, b.num);
        }
        else {
            res.sign = b.sign;
            strcpy(x, b.num);
            strcpy(y, a.num);
        }

        int i = strlen(x) - 1, j = strlen(y) - 1, flag = 0;
        //Tính hiệu của hai chữ số tương ứng và trừ đi nhớ tương ứng, nếu giá trị này < 0 thì tăng thêm 10 và nhớ 1
        while (i >= 0 && j >= 0){
            tmp = x[i--] - y[j--] - flag;
            if (tmp < 0){
                tmp += 10;
                flag = 1;
            }
            else flag = 0;
            res.num[k++] = tmp + '0';
        }
        while (i >= 0){
            tmp = x[i--] - flag - '0';
            if (tmp < 0) {
                tmp += 10;
                flag = 1;
            }
            else flag = 0;
            res.num[k++] = tmp + '0';
        }
        //Loại bỏ các chữ số không có nghĩa trong kết quả
        for (int idx = k - 1; idx >= 0; --idx){
            if (res.num[idx] != '0'){
                res.num[idx + 1] = '\0';
                break;
            }
        }
    }

    reverse(res.num);
    return res;
}

//Đa năng hóa toán tử trừ cho hai bigNum
bigNum operator - (bigNum a, bigNum b){
    //Đảo dấu của số bị trừ và tiến hành thực hiện phép cộng
    if (b.sign == '0') b.sign = '1';
    else b.sign = '0';
    return a + b;
}

//Đa năng hóa toán tử nhân cho hai bigNum
bigNum operator * (bigNum a, bigNum b){
    //Dấu của kết quả là dương nếu a và b cùng dấu, là âm nếu ngược lại
    bigNum res = {a.sign == b.sign ? '1' : '0', ""};
    int i = strlen(a.num) - 1, j = strlen(b.num) - 1, idx = j;

    //Thực hiện nhân từng chữ số của b với a rồi cộng lại các giá trị này lại với nhau
    while (j >= 0){
        bigNum c = {res.sign, ""};
        int tmp;
        int k = 0;
        while (k <= i){
            tmp = (a.num[i-k] - '0') * (b.num[j] - '0') + c.num[k];
            if (tmp > 9){
                c.num[k+1] = tmp/10;
                tmp %= 10;
            }
            c.num[k++] = tmp + '0';
        }
        if (c.num[k]) c.num[k++] += '0';
        c.num[k] = '\0';
        reverse(c.num);
        //Thêm các chữ số 0 vào sau giá trị tương ứng với hàng của chữ số của b mà ta đang xét
        for (int h = 0; h < idx - j; ++h) c.num[k++] = '0';
        c.num[k] = '\0';
        res = res + c;
        --j;
    }
    return res;
}

//Đa năng hóa toán tử nhân cho một số nguyên với một bigNum
bigNum operator * (int x, bigNum a){
    //Đưa số nguyên x về kiểu bigNum và thực hiện phép nhân giữa hai bigNum
    bigNum tmp = {'0', ""};
    if (x > 0) tmp.sign = '1';
    else x = abs(x);

    int idx = 0;
    while (x != 0){
        int val = x % 10;
        tmp.num[idx++] = val + '0';
        x /= 10;
    }
    tmp.num[idx] = '\0';
    reverse(tmp.num);
    return a * tmp;
}

//Đa năng hóa toán tử nhân cho một bigNum với một số nguyên
bigNum operator * (bigNum a, int x){
    return x * a;
}

int main(){
    bigNum a, b;

    //Nhập vào giá trị a và b
    cout << "input = ";
    a.sign = getchar();
    cin >> a.num;
    fflush(stdin);
    b.sign = getchar();
    cin >> b.num;
    
    //Trả về giá trị biểu thức ab - 3a + 4b
    bigNum res = a*b - 3*a + 4*b;
    cout << "output = " << res.sign << res.num << endl;
}
