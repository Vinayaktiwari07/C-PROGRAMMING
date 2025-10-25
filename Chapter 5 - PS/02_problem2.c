#include <stdio.h>

float c2f(float);

float c2f(float c){
    return (c * 9/5) + 32;
}


int main(){
    float c = 0;
    printf("Celcius to Fahrenheit for %f is %.2f", c, c2f(c));
    return 0;
}