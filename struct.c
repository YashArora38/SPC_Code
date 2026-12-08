#include <stdio.h>
#include<string.h>

int main() {
  struct car{
    char brand[10];
    float price;
    float power;
    char transmistion[10];

  };

struct car car1={"TATA",1500000.000,250,"Auto"};

printf(car1.brand);
printf("%0.2f",car1.price);




    return 0;
}