#include<stdio.h>
int main()
{
    int a;
    int b;
    int *p=&a;
    int *p2=&b;
    int temp;

    printf("enter first number : ");
    scanf("%d",&a);
    printf("enter second number : ");
    scanf("%d",&b);


    temp=*p;
    *p=*p2;
    *p2=temp;

    printf("the swap of both number are  a : %d , b : %d",a,b);
    return 0;
}