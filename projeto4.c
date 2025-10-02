#include<stdio.h>
#include<math.h>

int main(){ 

	int base, expoente, potencia;
	
	printf("Informe uma base: ");
	scanf("%d", &base);
	
	printf("Informe um expoente: ");
	scanf("%d", &expoente);
	
	potencia = pow(base, expoente);
	
	printf("%d elevado a %d = %d \n", base, expoente, potencia);
	
	return 0; 
}