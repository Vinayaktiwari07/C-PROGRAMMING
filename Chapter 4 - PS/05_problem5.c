#include <stdio.h>

int main(){
    int i = 1;int sum = 0;int n=10;
    while (i<=n)
    {
        sum +=i;
        i++;
    }
    printf("The sum of the first %d natural number is:%d",n,sum);
    return 0;
}