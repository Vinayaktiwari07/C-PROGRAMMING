#include <stdio.h>

int main(){
    if(1){
        printf("This is executed!\n");
    }
    if(2345){
        printf("This is also executed!\n");
    }
    if(2.74){
        printf("This is also executed!\n");
    }
    if('c'){
        printf("This is also executed!\n");
    }
    if(0){
        printf("I am zero - i am not executed!\n");
    }
    return 0;
}