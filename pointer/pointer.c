#include <stdio.h>


typedef struct
{
    int year;
    char model[50];
    int price;
    char brand[50];
} Car;

char* getCarInfo(Car* car){
    static char info[2048];
    sprintf(info, "Year: %d\nModel: %s\nPrice: %d\nBrand: %s\n",
            car->year, car->model, car->price, car->brand);
    return info;
}

char* getCarInfo1(Car car){
    static char info[2048];
    sprintf(info, "Year: %d\nModel: %s\nPrice: %d\nBrand: %s\n",
            car.year, car.model, car.price, car.brand);
    return info;
}

int main() {
    int x, *y;
    y = &x;
    Car audi = {2012, "A3", 123121, "Audi"};

    printf("%s\n", getCarInfo(&audi));
    printf("%s\n", getCarInfo1(audi));

    return 0;
}