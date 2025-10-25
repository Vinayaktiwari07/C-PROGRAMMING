#include <stdio.h>

int main(){
    int n=0; int product = 1;
    for (int i=1; i<=n; i++){
        // printf("%d X %d = %d\n", n, i, n*i);
        product *= i;
    }
    printf("The factorial is %d \n", product);
    return 0;
}