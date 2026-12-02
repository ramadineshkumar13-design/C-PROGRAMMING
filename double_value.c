#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    char max = CHAR_MAX;
    char min = CHAR_MIN;
    printf("maximum value :%d\n",max);
    printf("minimum value :%d\n",min);
    printf("printing the size :%zu",sizeof(max));
    return 0;
}  