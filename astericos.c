#include <stdio.h>

int main(void){
    /*
    TAREA: 
            n
          * * * *
        n * * *
          * *
          *
    */
    int n;
    printf("Ingrese rango: ");
    scanf("%i",&n);  
    for(int a = n; a >= 1; a--){
        for(int i = 0; i < a; i++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
