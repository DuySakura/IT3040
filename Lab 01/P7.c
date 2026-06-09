#include <stdio.h> 
#include <stdlib.h>
 
int *a; 
int n, tmp; 
 
int main(){ 
    printf("Enter the number of elements: "); 
    scanf("%d", &n); 
     
    //#Allocate memory 
     
    a = (int*)malloc(n * sizeof(int));  //Gán cho con trỏ a địa chỉ của một mảng chứa n số nguyên
     
     
    for(int i = 0; i < n; i++) 
        scanf("%d", a + i);  
     
    printf("The input array is: \n"); 
    for(int i = 0; i < n; i++) 
        printf("%d ", *(a + i)); 
    printf("\n"); 
     
    //#Sort array 
    
    //Selection sort
    for (int i = 0; i < n; ++i){
        int idx = i;
        for (int j = i + 1; j < n; ++j){
            if (*(a + j) < *(a + idx)) idx = j;
        }
        if (idx == i) continue;
        int tmp = *(a + idx);
        *(a + idx) = *(a + i);
        *(a + i) = tmp;
    }
     
    printf("The sorted array is: \n"); 
    for(int i = 0; i < n; i++) 
        printf("%d ", *(a + i)); 
    printf("\n"); 
     
    free(a);
    return 0; 
}
