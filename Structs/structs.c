#include <stdio.h>

struct car
{
    char *name;
    float price;
    int speed;
};

int main()
{
    struct car saturn;

    saturn.name = "Saturn SL/2";
    saturn.price = 15999.99;
    saturn.speed = 175;

    struct car saturn1 = {"Saturn SL/3", 16000.99, 175};

    struct car saturn2 = {.speed=175, .name="Saturn SL/4"};

    printf("Name:           %s\n", saturn.name);
    printf("Price (USD):    %f\n", saturn.price);
    printf("Top Speed (km): %d\n", saturn.speed);

    return 0;
}