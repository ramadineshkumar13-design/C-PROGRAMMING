#include<stdio.h>
#include<limits.h>
int main()
{
    int short_min = INT_MIN;
    int short_max = INT_MAX;
    printf("maximum value :%d\n",short_max);
    printf("minimum value :%d\n",short_min);
    printf("printing the size of short:%zu\n",sizeof(short_max));
    return 0;
}
