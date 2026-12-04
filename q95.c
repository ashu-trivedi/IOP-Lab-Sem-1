#include<stdio.h>
struct employee{
    int enumber;
    char name[50];
    float bpay;
};
int main()
{
    struct employee emp[50];
    struct  employee *p;
    for(int i=0;i<50;i++)
    {
        p=&emp[i];
        printf("enter the employee number\n");
        scanf("%d",&p->enumber);
        printf("enter the employee name\n");
        scanf(" %[^\n]",p->name);
        printf("enter the employee basic pay\n");
        scanf("%f",&p->bpay);
    }
    for(int i=0;i<50;i++)
    {
        p=&emp[i];
        printf("employee code : %d\n",p->enumber);
        printf("employee name : %s\n",p->name);
        printf("employee basic pay : %f\n\n",p->bpay);
    }
}
