#include <stdio.h>


float calcularAreaRectangulo(float a,float l) {
	float area = a * l;
	return area;
}

float calcularPerimetroRectangulo(float a,float l) {
	float perimetro = a*2 + l*2;
	return perimetro;
}

float calcularAreaCirculo(float radio) {
	float area = 3.1416 *radio*radio;
	return area;
}

float calcularPerimetroCirculo(float radio) {
	float perimetro = radio*2*3.1416 ;
	return perimetro;
}

void imprimirResultados(float area, float perimetro, int t) {
	if(t==1){
		printf("El área del rectángulo es: %.2f\n",area);
		printf("El perímetro del rectángulo es: %.2f\n", perimetro);
	}
	if(t==2){
		printf("El área del circulo es: %.2f\n",area);
		printf("El perímetro del circulo es: %.2f\n", perimetro);
	}
}



int main(void) {
    int t;
	float altura, longitud, radio;
	float area, perimetro;
	do {
		printf("Ingrese la figura que desea calcular (1: rectángulo, 2: círculo): ");
		scanf("%d", &t);
		if(t != 1 && t!=2 )
			printf("Debe cargar 1 o 2. Volver a intentar\n");
	} while (t != 1 && t!=2);
	
	if(t==1){
		printf("Opción de rectángulo seleccionada\n");
		printf("Ingrese la longitud del rectángulo\n");
		scanf("%f", &longitud);
		printf("Ingrese la altura del rectángulo:\n");
		scanf("%f", &altura);
		area = calcularAreaRectangulo(longitud,altura);
		perimetro = calcularPerimetroRectangulo(longitud,altura);

	}
	if(t==2){
		printf("Opción de circulo seleccionada\n");
		printf("Ingrese el radio del circulo:\n");
		scanf("%f", &radio);
		area = calcularAreaCirculo(radio);
		perimetro = calcularPerimetroCirculo(radio);
	}
	imprimirResultados(area,perimetro,t);
	return 0;
}

