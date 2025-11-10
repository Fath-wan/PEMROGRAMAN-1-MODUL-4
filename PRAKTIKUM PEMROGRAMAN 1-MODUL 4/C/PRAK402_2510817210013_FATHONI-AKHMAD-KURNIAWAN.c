#include <stdio.h>
int main(void)

{
    int i, b;
    scanf("%d", &b);
    for (i = 1; i <= b; i += 2)
    {
        printf(" %d ", i);
    }
    printf("\n");
    for (i = b - 1; i > 0; i -= 2)
    {
        if (1 == 0)
        {
            break;
        }

        printf(" %d ", i);
    }

    return 0;
}