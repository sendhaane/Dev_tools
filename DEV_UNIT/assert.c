#include <assert.h>

int add(int a, int b)
{
    return a + b;
}

int main()
{
    assert(add(2,3) == 5);
    assert(add(10,20) == 30);

    return 0;
}
