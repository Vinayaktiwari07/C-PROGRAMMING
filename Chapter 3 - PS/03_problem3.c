#include <stdio.h>

int main(){
    int income;
    printf("Enter your income: ");
    scanf("%d", &income);
    if(income>10){
        printf("30%%" );
    }
    else if(income>5){
        printf("20%%");
    }
    else if(income>2.5){
        printf("5%%");
    }
    else{
        printf("no tax");
    }
    return 0;
}