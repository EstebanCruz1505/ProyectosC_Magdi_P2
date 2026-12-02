#include <stdio.h>
int main(void){
  float e, acumulador = 0, contador = 0;

  for(int i=0; i==0; i++){
      printf("Ingresa la estatura de la persona: ");
      scanf("%f", &e);

      if(e <= 0)
        i = 1;
      else{
        acumulador = acumulador + e;
        contador++;
      }
  }
  acumulador = acumulador / contador;

  printf("El promedio es de: %.2f", acumulador);

  return 0;
}
