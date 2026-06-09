#include <stdio.h>

int main(){
    int x, y, z; 
    int *ptr; 
    scanf("%d %d %d", &x, &y, &z); 
    printf("Here are the values of x, y, and z:\n"); 
    printf("%d %d %d\n", x, y, z); 
    ptr = &x;       //Gán con trỏ ptr địa chỉ của x
    *ptr += 100;    //Tăng giá trị tại vùng nhớ con trỏ đang trỏ tới (x) lên 100
    ptr = &y;       //Gán con trỏ ptr địa chỉ của y
    *ptr += 100;    //Tăng giá trị tại vùng nhớ con trỏ đang trỏ tới (y) lên 100
    ptr = &z;       //Gán con trỏ ptr địa chỉ của z
    *ptr += 100;    //Tăng giá trị tại vùng nhớ con trỏ đang trỏ tới (z) lên 100
    printf("Once again, here are the values of x, y, and z:\n"); 
    printf("%d %d %d\n", x, y, z); 
    return 0;
}
