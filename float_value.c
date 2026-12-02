#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    float max =FLT_MAX;
    float min =FLT_MIN;
    printf("maximum value :%e\n",max);
    printf("minimum value :%f\n",min);
    printf("printing the size :%zu",sizeof(max));
    return 0;
}