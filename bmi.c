#include <stdio.h>

int main(void) {
    float peso, altura;
	float i_coorporal;
	
	printf("Ingrese el peso en kg: \n");
	scanf("%f",&peso);
	printf("Ingrese su altura en metros: \n");
	scanf("%f",&altura);
	i_coorporal= peso / (altura * altura);
	printf("Su indice de masa corporal es: %.2f\n",i_coorporal);
	printf("    Indice    |  Condicion \n");
	printf("-----------------------------\n");
	printf("    <18.5     |  Bajo peso \n");
	printf(" 18.5 a 24.9  |  Normal    \n");
	printf(" 25.0 a 29.9  |  Sobrepeso \n");
	printf("     >=30     |  Obesidad\n");
	
	
	return 0;
}

