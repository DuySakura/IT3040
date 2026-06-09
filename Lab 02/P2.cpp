#include <stdio.h>
using namespace std;

void rotate(int &x, int &y, int &z) {
    int tmp = x;
    x = y;          //Gán giá trị của x = y
    y = z;          //Gán giá trị của y = z
    z = tmp;        //Gán giá trị của z = x
}

int main() {
    int x, y, z;
    
    //# Nhập 3 số nguyên
    scanf("%d %d %d", &x, &y, &z);
    
    printf("Before: %d, %d, %d\n", x, y, z);
    rotate(x, y, z);
    printf("After: %d, %d, %d\n", x, y, z);
    
    return 0;
}
