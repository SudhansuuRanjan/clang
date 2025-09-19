#include <stdio.h>

int main()
{
    int n, c, count = 1;
    scanf("%d %d", &n, &c);
    int times[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &times[i]);
    }

    for (size_t i = 1; i < n; i++)
    {
        if (times[i] - times[i - 1] <= c)
        {
            ++count;
        }
        else
        {
            count = 1;
        }
    }

    printf("%d", count);

    return 0;
}