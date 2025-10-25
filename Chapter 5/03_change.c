#include <stdio.h>

// Function prototype
int sum(int, int);

// Function defination
int sum(int x, int y){
    // printf("The sum is %d\n", x+y);
    return x+y;
}
int main(){
   

    int c = sum(1,2);  // Function call
    printf("The sum is %d\n", c);
    return 0;
}