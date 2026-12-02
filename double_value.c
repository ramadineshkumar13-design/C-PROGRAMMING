#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    double max =DBL_MAX;
    double min =DBL_MIN;
    printf("maximum value :%lf\n",max);
    printf("minimum value :%lf\n",min);
    printf("printing the size :%zu",sizeof(max));
    return 0;
}