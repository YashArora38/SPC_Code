#include <stdio.h>
struct Address
{
  char city[10];
  char state[10];
  int pincode;
};
struct Employee
{
  int number;
  char name[10];
  struct Address ad;
  
};




int main() {
  struct Employee emp1={101,"Ramesh",{"Rajpura","Punjab",124001}};
  printf("Name= %s",emp1.name);

    return 0;
}