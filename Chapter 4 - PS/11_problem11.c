#include <stdio.h>

int main(){
    int n = 7;
    int prime = 0;

    if (n==0 || n==1){
        prime = 1;
    }
    else
    {
        int i = 2;
    
    do{
        if (n % i == 0 && n != 2){
            prime = 1;
            break;
        }
        i++;
    }while(i<n);
}
if(prime){
    printf("%d is not prime\n", n);
}else{
    printf("%d is prime\n",n);
}
    
    return 0;
}