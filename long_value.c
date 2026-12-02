#include<stdio.h>
#include<limits.h>
int main()
{
    long short_min = LONG_MIN;
    long short_max = LONG_MAX;
    printf("maximum value :%ld\n",short_max);
    printf("minimum value :%ld\n",short_min);
    printf("printing the size of short:%zu\n",sizeof(short_max));
    return 0;
}
