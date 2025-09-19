#include <stdio.h>
#include <string.h>

int main()
{
    char string[15];
    fgets(string, sizeof(string), stdin);
    char largest = string[0];

    for (size_t i = 1; string[i]; i++)
    {
        if (string[i] > largest)
        {
            largest = string[i];
        }
    }


    char solution[10] = {0};
    int idx = 0;

    for (size_t i = 0; string[i]; i++)
    {
        if (string[i] == largest)
        {
            solution[idx++] = largest;
        }
    }
    
    solution[idx] = '\0';
    printf("%s", solution);

    return 0;
}