#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main()
{
    if(add(2,3) == 5)
        printf("PASS\n");
    else
        printf("FAIL\n");

    return 0;
}
