#include <stdio.h>

int main()
{
   int teste[4] = {10, 12, 13, 14};

   printf("Números: %i, %i, %i, %i", teste[0], teste[1], teste[2], teste[3]);
   // interessantemente C permite que printemos pedaços inexistentes do array
   // isso se deve pois o C vai olhar para 99 pontos de memória após a
   // declaração do array
   printf("teste: %d \n", teste[99]);
   return 0;
}
