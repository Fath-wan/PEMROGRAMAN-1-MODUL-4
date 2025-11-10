#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    if (a < b)
    {
        for (int i = a, j = b; i <= b && j >= a; i++, j--)
            printf("%d %d%s", i, j, i < b ? " - " : "");
    }
    else
    {
        for (int i = a, j = b; i >= b && j <= a; i--, j++)
            printf("%d %d%s", i, j, i > b ? " - " : "");
    }
}
