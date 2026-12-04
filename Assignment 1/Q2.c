#include<stdio.h>
#include<math.h>

int main() {
    float a,b,c,d,e;

    printf("Enter marks obtained in Maths");
    scanf("%f", &a);

    printf("Enter marks obtained in Science");
    scanf("%f", &b);

    printf("Enter marks obtained in English");
    scanf("%f", &c);

    printf("Enter marks obtained in Social Science");
    scanf("%f", &d);

    printf("Enter marks obtained in Hindi");
    scanf("%f", &e);

    printf("Total marks obtained: %f/500 \n" , a+b+c+d+e );
    printf("Percentage of marks obtained: %f" , (a+b+c+d+e)/5 );

return 0;

}