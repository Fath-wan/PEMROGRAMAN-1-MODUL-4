#include <stdio.h>

int main()
{
    int n, k, i, j, sum, total = 0;
    scanf("%d %d", &n, &k);
    for (i = 1; i <= n; i++)
    {
        sum = 0;
        for (j = i; j >= 1; j--)
        {
            printf("(%d * %d)", j, k);
            if (j != 1)
                printf(" + ");
            sum += j * k;
        }
        printf(" = %d\n", sum);
        total += sum;
    }
    printf("%d\n", total);
    return 0;
}
