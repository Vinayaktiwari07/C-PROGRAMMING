// By using for loop.


/*
#include <stdio.h>

int main(){
    int n = 10; int i; int sum = 0;
    for(i = 1; i<=n;i++){
        sum += i;
    }
    printf("The sum of first %d natural number is:%d",n,sum);
    return 0;
}
*/

// By using do while loop.

#include <stdio.h>

int main(){
    int n = 10; int i=1; int sum = 0;
    do{
        sum += i;
        i++;
    }while(i<=n);
    printf("The sum of the first %d natural number is:%d",n,sum);

    return 0;
}