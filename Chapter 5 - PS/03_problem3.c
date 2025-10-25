#include <stdio.h>


float force(float);

float force(float mass){
    return mass*9.8;
}
int main(){
    int mass = 10;
    printf("The value of force is %.2f", force(mass));
    return 0;
}