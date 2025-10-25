#include <stdio.h>

int main(){
    int a, b, c, sum;
    printf("Enter the first number: \n");
    scanf("%d", &a);
    printf("Enter the second number: \n");
    scanf("%d", &b);
    printf("Enter the third number: \n");
    scanf("%d", &c);
    sum = a + b + c;
    // printf("%d\n", sum);
    if(sum>=120 && a >= 33 && b >= 33 && c >= 33){
        printf("You are  passed");
    }
    else{
        printf("You are failed");
    }

    return 0;
}