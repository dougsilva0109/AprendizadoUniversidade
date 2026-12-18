#include <stdlib.h>
#include <stdio.h>
#include <locale.h>

int main(){
	int Inteiro,Maior,Contador;
	setlocale(LC_ALL,"Portuguese");
	Maior = 0;
	printf("Digite 15 números inteiros em sequência:\n");
	
	for (Contador=0;Contador<15;Contador++)
	{
		scanf("%i",&Inteiro);
		if(Inteiro>Maior)
			Maior = Inteiro;
	}
	printf("O maior número digitado foi:%i",Maior);
}
