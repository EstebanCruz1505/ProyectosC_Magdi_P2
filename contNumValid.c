#include <stdio.h>
int main(void){
  int num, c = 0;

  do{
    printf("Ingresa un número: ");
    scanf("%i", %num);
    if(num > 0)
      c++;
  
    if(num < 0)
      printf("Los números negativos no son válidos: ");
  }while(num != 0);
  
  printf("Se ingresaron %i números válidos.\n", c);
  
  return 0;
}
