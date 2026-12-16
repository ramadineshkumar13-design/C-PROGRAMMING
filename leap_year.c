
#include<stdio.h>
int main()
{
    int year;
    scanf("%d",&year);
    if(year%400==0 && year%4==0)
    {
        printf("LEAP YEAR: %d",year);
    }
    else
    {
        printf("NOT LEAP YEAR :%d",year);
    }
}