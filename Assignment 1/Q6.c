#include<stdio.h>
#include<math.h>

int main() {
    float b,h;

    printf("Enter base of Triangle");
    scanf("%f", &b);

    printf("Enter height of triangle");
    scanf("%f", &h);

    printf("Area of triangle is: %0.2f \n" , (b*h)/2 );

return 0;

}