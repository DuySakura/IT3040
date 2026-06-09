#include <iostream>
#include <ostream>
#include <math.h>
#include <iomanip> 

using namespace std;

struct Complex {
    double real;
    double imag;
};

Complex operator + (Complex a, Complex b) {
    //a = x + yi, b = m + ni
    //Trả về kết quả theo công thức a + b = (x + m) + (y + n)i
    return {a.real + b.real, a.imag + b.imag};
}

Complex operator - (Complex a, Complex b) {
    //a = x + yi, b = m + ni
    //Trả về kết quả theo công thức a - b = (x - m) + (y - n)i
    return {a.real - b.real, a.imag - b.imag};
}

Complex operator * (Complex a, Complex b) {
    //a = x + yi, b = m + ni
    //Trả về kết quả theo công thức a.b = (x.m - y.n) + (x.n + y.m)i
    return {a.real*b.real - a.imag*b.imag, a.real*b.imag + a.imag*b.real};
}

Complex operator / (Complex a, Complex b) {
    //a = x + yi, b = m + ni
    //Tính modulo của b là |b| = m^2 + n^2
    double modulo = b.real*b.real + b.imag*b.imag;
    //Trả về kết quả theo công thức a/b = (x.m + y.n)/|b| + (y.m - x.n)i/|b|
    return {(a.real*b.real + a.imag*b.imag) / modulo, (a.imag*b.real - a.real*b.imag) / modulo};
}

ostream& operator << (ostream& out, const Complex &a) {
    out << '(' << std::setprecision(2) << a.real << (a.imag >= 0 ? '+' : '-') << std::setprecision(2) << fabs(a.imag) << 'i' << ')';
    return out;
}

int main() {
    double real_a, real_b, img_a, img_b;
    cin >> real_a >> img_a;
    cin >> real_b >> img_b;
    
    Complex a{real_a, img_a};
    Complex b{real_b, img_b};
    
    cout << a << " + " << b << " = " << a + b << endl;
    cout << a << " - " << b << " = " << a - b << endl;
    cout << a << " * " << b << " = " << a * b << endl;
    cout << a << " / " << b << " = " << a / b << endl;
    
    return 0;
}
