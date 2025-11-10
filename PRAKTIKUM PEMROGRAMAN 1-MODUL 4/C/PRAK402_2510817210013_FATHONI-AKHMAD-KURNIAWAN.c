#include <stdio.h>

int main()
{
    int b, i;
    scanf("%d", &b);

    for (i = 1; i <= b; i += 2)
        printf("%d ", i);
    printf("\n");

    for (i = (b % 2 == 0 ? b : b - 1); i > 0; i -= 2)
        printf("%d ", i);

    return 0;
}
