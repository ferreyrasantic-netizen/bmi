#include <stdio.h>

int main(void) {
	float peso, altura;
	float i_coorporal;
	
	do {
		printf("Ingrese el peso en kg: \n");
		scanf("%f",&peso);
		if(peso<=0 )
			printf("El peso ingresada no esta en el rango permitido.\n");
	} while (peso<=0 );
	do {
	printf("Ingrese su altura en metros: \n");
	scanf("%f",&altura);
	if(altura<=0 )
		printf("La altura ingresada no esta en el rango permitido.\n");
	} while (altura<=0 );
	printf("\n");
	i_coorporal= peso / (altura * altura);
	printf("Su indice de masa corporal es: %.2f\n",i_coorporal);
	printf("\n");
	printf("    Indice    |  Condicion \n");
	printf("-----------------------------\n");
	printf("    <18.5     |  Bajo peso \n");
	printf(" 18.5 a 24.9  |  Normal    \n");
	printf(" 25.0 a 29.9  |  Sobrepeso \n");
	printf("     >=30     |  Obesidad\n");
	printf("\n");
	if (i_coorporal >=30)
		printf("Usted tiene Obesidad\n");
	else if(i_coorporal >=25)
		printf("Usted tiene Sobrepeso \n");
	else if(i_coorporal >=18.5)
		printf("Usted tiene un indice Normal\n");
	else
		printf("Usted tiene Bajo peso\n");	
	
	
	return 0;
}
