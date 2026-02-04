#include <stdio.h>
#include <stdlib.h>

int main()
{
   int *arrayTeste = (int *)malloc(20);
   int arrayTesteSize; 
   for (int i = 0; i < 5; i++) {
      arrayTeste[i] = i * 2;
      arrayTesteSize = i;
   }

   for (int i = 0; i < arrayTesteSize; i++) {
      printf("olha: %d \n", arrayTeste[i]);
   }

   return 0;
}
