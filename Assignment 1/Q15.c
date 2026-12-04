#include <stdio.h>;

int main() {

    int p,q,r,s,t,w;

    printf("Enter marks of subject 1 : ");
    scanf("%d",&p);

    printf("Enter marks of subject 2 : ");
    scanf("%d",&q);

    printf("Enter marks of subject 3 : ");
    scanf("%d",&r);

    printf("Enter marks of subject 4 : ");
    scanf("%d",&s);

    printf("Enter marks of subject 5 : ");
    scanf("%d",&w);

    t = p+q+r+s+w;

    if (t>=450 && t<=500)
    {
       printf("Grade secured by student is A ");
    }

    else if (t>=400 && t<=449)
    {
       printf( "Grade secured by student is B ");
    }
    
    else if (t>=350 && t<=399)
    {
       printf("Grade secured by student is C ");
    }

    else if (t>=300 && t<=349)
    {
       printf("Grade secured by student is D ");
    }

    else {
        printf("Grade secured by student is F ");
    }
    

    return 0;
}