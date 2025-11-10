#include <stdio.h>

int main()
{
    int k;
    char s;
    scanf("%d %c", &k, &s);
    for (int i = 1; i <= 50; i++)
    {
        if (i % k == 0)
        {
            printf("%c ", s);
        }
        else
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
