// #include <stdio.h>

// int main() {
//     int a,b,c=0;
//     int d;
    

//     printf("Enter number to check: ");
//     scanf("%d",&a); 
//     d=a;
    
// while(a/10!=0){
//   c=0;
// while (d!=0)
//     {
//         b=d%10;
//         c=c+b;
//         d=d/10;
//     }
//     a=a/10;
//     d=c;
// }
    
   
//     printf("Sum =%d\n",d);

//     return 0;
// }



//OR

#include <stdio.h>
#include <stdlib.h>

// Function to calculate sum of digits
int sumOfDigits(int num) {
    int sum = 0;
    while (num > 0) {
        sum += num % 10; // Add last digit
        num /= 10;       // Remove last digit
    }
    return sum;
}

int main() {
    long long n;

    printf("Enter a number: ");
    // Validate input
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1;
    }

    // Handle negative numbers
    if (n < 0) {
        n = llabs(n);
    }

    // Reduce to single digit
    while (n >= 10) {
        n = sumOfDigits(n);
    }

    printf("Single digit sum: %lld\n", n);
    return 0;
}
