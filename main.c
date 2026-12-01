#include "HashMap.h"
#include <stdio.h>
int main()
{

    HashMap *p = createHashMap();
    if (p == NULL)
    {
        printf("Init Error\n");
    }

    setVal(p, 'a', 22);

    printf("%d\n", getVal(p, 'a'));
    setVal(p, 'c', 29);
    printf("%d\n", getVal(p, 'c'));
    setVal(p, 'b', 23);
    printf("%d\n", getVal(p, 'b'));

    setVal(p, 'y', 20);
    printf("%d\n", getVal(p, 'y'));
    setVal(p, 'd', 20);
    printf("%d\n", getVal(p, 'd'));

    return 0;
}