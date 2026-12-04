 #include<stdio.h>
#include<math.h>

int main() {
    int principle;
    float rate;
    int Time;

    printf("Enter principle amount in rupees");
    scanf("%d", &principle);

    printf("Enter rate per anum");
    scanf("%f", &rate);

    printf("Time in years");
    scanf("%d", &Time);

    printf("Simple intrest is %f" , (principle*rate*Time)/100 );

return 0;

}