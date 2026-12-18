#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
#define T 100
#define U 5

typedef char String[T];

int main(){
	String Modelo[U];
	int Ano[U],i=0,IndMaior,IndMenor;
	float Valor[U],ValorTotal=0,Maior=0,Menor=0;
	printf("Modelo:"); gets(Modelo[0]);
	fflush(stdin);
	printf("ano:"); scanf("%i",&Ano[0]);
	fflush(stdin);
	printf("Valor:"); scanf("%f",&Valor[0]);
	Menor=Valor[0]; IndMenor=0;
	Maior=Valor[0]; IndMaior=0;
	ValorTotal=ValorTotal+Valor[0];
	for(i=1;i<U;i++){
		fflush(stdin);
		printf("\nModelo:"); gets(Modelo[i]);
		fflush(stdin);
		printf("ano:"); scanf("%i",&Ano[i]);
		fflush(stdin);
		printf("Valor:"); scanf("%f",&Valor[i]);
		if(Valor[i]>Maior){
			Maior=Valor[i];		
			IndMaior=i;
		}
		if(Valor[i]<Menor){
			Menor=Valor[i];		
			IndMenor=i;
		}
		ValorTotal=ValorTotal+Valor[i];

		
	}
	printf("\nCarro mais caro:%s\n",Modelo[IndMaior]);
	printf("Carro mais barato:%s\n",Modelo[IndMenor]);
	printf("Valor total dos carros: %f\n",ValorTotal);

	
}

#define TAMANHO 10
typedef char String[30];
int main(){
	String Sobrenomes[TAMANHO];
	char Procurado[100];
	int i,Cont=0;
	printf("Digite 10 sobrenomes de personagens:");
	for(i=0;i<TAMANHO;i++)
	{
		gets(Sobrenomes[i]);
		fflush(stdin);
	}
	printf("Sobre nome para procurar:");
	gets(Procurado);
	for(i=0;i<TAMANHO;i++)
	{
		if((strcmp(Procurado,Sobrenomes[i]))==0)
			Cont++;
	}
	if(Cont==1)
		printf("O sobrenome foi encontrado 1 vez");
	else
		if(Cont>0)
			printf("O sobrenome foi encontrado %i vezes",Cont);
		else
			printf("O sobrenome não foi encontrado");
			
	return 0;
}

#include <locale.h>
typedef char String[100];

int main(){
	setlocale(LC_ALL,"Portuguese");
	String Port[15],Ingles[15];
	char Procurado[100],Idioma;
	int i;
	printf("Palavras em portugês\n");
	for(i=0;i<15;i++)
	{
		gets(Port[i]);
		fflush(stdin);
	}
	printf("\nPalavras em inglês\n");
	for(i=0;i<15;i++)
	{
		gets(Ingles[i]);
		fflush(stdin);
	}
	while((strcmp(Procurado,"*"))!=0)
	{
		printf("\n\nDigite uma palavra:");
		gets(Procurado);
		printf("Inglês[I] Português[P]:"); scanf("%c",&Idioma);
		if(Idioma='I')
			for(i=0;i<15;i++)
			{
					fflush(stdin);
					if((strcmp(Procurado,Ingles[i]))==0)
					printf("%s",Port[i]);
			}
		else
			for(i=0;i<15;i++)
			{
					fflush(stdin);
					if((strcmp(Procurado,Port[i]))==0)
					printf("%s\n\n",Ingles[i]);
			}
	}
	printf("Tradutor encerrado!");
	
}
*/


