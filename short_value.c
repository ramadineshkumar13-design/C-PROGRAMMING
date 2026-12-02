#include<stdio.h>
#include<limits.h>
int main()
{
    short short_min = SHRT_MIN;
    short short_max = SHRT_MAX;
    printf("maximum value :%hd\n",short_max);
    printf("minimum value :%hd\n",short_min);
    printf("printing the size of short:%zu\n",sizeof(short_max));
    return 0;
}
