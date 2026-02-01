
#include <stdio.h>
#include <string.h>

typedef enum {
   SUM,
   SUBTRACTION,
   DIVISION,
   MULTIPLICATION
} CalculationType;

int calculate(CalculationType type, int numA, int numB)
{
   if (type == SUM) return numA + numB;
   if (type == SUBTRACTION) return numA - numB;
   if (type == DIVISION) return numA / numB;
   if (type == MULTIPLICATION) return numA * numB;
   return numA + numB; // default return typee
}

int main (void)
{
   char message[] = "Olá ";
   char name[] = "Guilherme Tiossi";
   strcat(message, name);
   printf("%s\n", message);
   printf("The result of the sum between 12 and 3 is: %i\n", calculate(SUM, 12, 3));
   printf("The result of the subtraction between 12 and 3 is: %i\n", calculate(SUBTRACTION, 12, 3));
   printf("The result of the division between 12 and 2 is: %i\n", calculate(DIVISION, 12, 2));
   printf("The result of the multiplication between 12 and 4 is %i\n", calculate(MULTIPLICATION, 12, 4));
   return 0;
}
