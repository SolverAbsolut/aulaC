#include <stdio.h>

int main(){
	float peso, altura, imc;
	
	printf("Digite o seu peso: ");
	scanf("%f", &peso);
	
	printf("Digite a usa altura: ");
	scanf("%f", &altura);
	
	imc = peso / (altura*altura);
	
	printf("\n Seu IMC é: %.2f\n", imc);
	
	return 0;

}