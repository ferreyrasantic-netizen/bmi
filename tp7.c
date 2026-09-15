#include <stdio.h>
//https://github.com/ferreyrasantic-netizen/bmi
#define TAM 5

int main(void) {
	int codigos [TAM];
	float precios [TAM];
	float mayor=0;
	float menor=0;
	int codigomayor, codigomenor;
	printf("Ingrese 5 productos, se solicitará el código y precio:\n");
	for(int i=0;i<TAM;i++){
		do {
			printf("Ingrese el código de barras (1-999999999): \n");	
			scanf("%d",&codigos[i]);
			if(codigos[i]<0 || codigos[i]>999999999)
				printf("Error. El código de barras debe estar entre 1 y 999999999.\n");
		} while (codigos[i]<0 || codigos[i]>999999999);
		do {
			printf("Ingrese el precio: \n");	
			scanf("%f",&precios[i]);
			if(precios[i]<0)
				printf("Error. El precio no puede ser negativo.\n");
		} while (precios[i]<0 );
	}
	menor=precios[0];
	printf("Codigo   Precio\n");
	for(int j=0;j<TAM;j++){
	printf("%d     %.2f\n",codigos[j],precios[j]);
	if(mayor<precios[j]){
	mayor=precios[j];
	codigomayor=codigos[j];
	}
	if(precios[j]<menor){
	menor=precios[j];
	codigomenor=codigos[j];
	}
}
	printf("Más caro: [%d] %.2f\n",codigomayor,mayor);
	printf("Mas barato: [%d]  %.2f \n",codigomenor, menor);
	return 0;
}

