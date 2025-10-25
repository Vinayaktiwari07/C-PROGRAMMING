#include <stdio.h>

// Function prototype
int sum(int, int);

// Function defination
int sum(int x, int y){
    printf("The sum is %d\n", x+y);
    return x+y;
}
int main(){
    int a = 1;
    int b = 4;

    sum(a,b);  // Function call
    return 0;
}