#include <stdio.h>

int count_vowels(char *s)
{
    int count = 0;
    for (size_t i = 0; s[i]; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            count++;
        }
    }
    return count;
}

int main()
{
    char line[105];
    int expected[3] = {5, 7, 5};
    for (size_t i = 0; i < 3; i++)
    {
        fgets(line, sizeof(line), stdin);
        if (expected[i] != count_vowels(line))
        {
            printf("NO");
            return 0;
        }
    }

    printf("YES");
    return 0;
}