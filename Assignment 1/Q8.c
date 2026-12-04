#include<stdio.h>
#include<math.h>

int main(){

    long s = 31558150;
    int Days,Hours,Minutes;

    // Calculate days
    Days=s/86400;
    s = s % 86400; /* As after calculating no of days only 
                      the reminder (remaining seconds) are 
                      needed for calculation of hours*/

    // Calculate Hrs
    Hours=s/3600;
    s = s % 3600;

    // Calculate Mins
    Minutes=s/60;
    s = s % 60;

    printf("Time period for earth is \n");
    printf("%d Days, %d Hours, %d Minutes", Days, Hours, Minutes, s);

    return 0;

}
