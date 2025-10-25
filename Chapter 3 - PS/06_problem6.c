#include <stdio.h>

int main(){
    int a, b, c, d;
    printf("Enter the first number:");
    scanf("%d", &a);
    printf("Enter the second number:");
    scanf("%d", &b);
    printf("Enter the third number:");
    scanf("%d", &c);
    printf("Enter the fourth number:");
    scanf("%d", &d);
    if(a>b && a>c && a>d){
        printf("Greatest number is %d", a);
    }
    else if(b>a && b>c && b>a){
        printf("Greatest number is %d", b);
    }
    else if(c>a && c>b && c>d){
        printf("Greatest number is %d", c);
    }
    else{
        printf("Greatest number is %d", d);
    }
    return 0;
}