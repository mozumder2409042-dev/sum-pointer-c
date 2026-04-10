#include<stdio.h>
int sum(int *a,int *b);
int main()
{
    int a=10,b=7;
    printf("sum=%d",sum(&a,&b));
    return 0;
}
int sum(int *a,int *b)
{
    return *a+*b;
}
