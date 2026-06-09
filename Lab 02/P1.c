#include <stdio.h>
#include <math.h>

float get_hypotenuse(float x, float y) {
    return sqrt(x*x + y*y);     //Trả về giá trị cạnh huyền theo công thức z = sqrt(x^2 + y^2)
}

int main(){
    float x, y;
    scanf("%f%f", &x, &y);
    
    float z = get_hypotenuse(x, y);
    printf("z = %.2f\n", z);
    
    return 0;
}
