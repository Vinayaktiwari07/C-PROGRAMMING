#include <stdio.h>

int main(){
    int n=8;int sum = 0;
    for (int i=10; i; i--){
        // printf("%d X %d = %d\n", n, i, n*i);
        sum += (8*i);
    }
    printf("The sum of the value of 8 multiple is %d\n",sum);
    return 0;
}