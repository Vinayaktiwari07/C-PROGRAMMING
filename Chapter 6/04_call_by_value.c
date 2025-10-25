#include <stdio.h>

int sum(int, int);

int sum(int a, int b){
    return a + b;
}
int main(){
    printf("The sum of 5 and 7 is %d\n", sum(5, 7));
    return 0;
}