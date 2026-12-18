#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

/*
//Questão 1
#define TAMANHO 10
int main(){
	int i, Sets[TAMANHO],PlacarA=0,PlacarB=0;
	for (i=0;i<TAMANHO;i++)
	{
		if(i%2==0)
			printf("Eq. A:\n");
		else
			printf("Eq. B:\n");
		scanf("%i",&Sets[i]);
	}
	for (i=0;i<TAMANHO;i=i+2)
	{
		if(Sets[i]>Sets[i+1])
			PlacarA++;
		else
			PlacarB++;
	}
	if(PlacarA>PlacarB)
		printf("Time A ganhou!\nPlacar de sets:%i\n",PlacarA);
	else
		if(PlacarA<PlacarB)
			printf("Time B ganhou!\nPlacar de sets:%i\n",PlacarB);
		else
			printf("Empate! %iX%i\n",PlacarA,PlacarB);
	
	return 0;
}


#define TAMANHO 20
#include <time.h>
int main(){
	int Gastos[TAMANHO],i,Dias[4]={},Maior=0;
	srand(time(NULL));
	for(i=0;i<TAMANHO;i++)
		{
			Gastos[i]= rand()%100+1;
			printf("%i ",Gastos[i]);
		}
	for(i=0;i<TAMANHO;i=i+5)
	{
		Dias[i]=Dias[i]+Gastos[i];
		Dias[i+1]=Dias[i+1]+Gastos[i+1];
		Dias[i+2]=Dias[i+2]+Gastos[i+2];
		Dias[i+3]=Dias[i+3]+Gastos[i+3];
		Dias[i+4]=Dias[i+4]+Gastos[i+4];
	}
	for(i=0;i<4;i=i+1)
	{
		if(Dias[i]>=Dias[i+1])
			Maior=i;
	}
	printf("\n\nO dia de maior gastos foi %io feira!\n",Maior+2);
}

//Questão 3
#define TAMANHO 30
#include <time.h>

int main(){
	int Num[TAMANHO],i,j,Contagem[101]={},Repeticao=0;
	srand(time(NULL));
	printf("Vetor: ");
	for(i=0;i<TAMANHO;i++)
		{
		Num[i] = rand()%100 +1;
		printf("%02i ",Num[i]);
		}	
	for(i=0;i<TAMANHO;i++)
		Contagem[Num[i]]++;
	printf("\n\nNúmeros gerados mais de uma vez: ");
	for(i=1;i<=100;i++)
	{
		if(Contagem[i]>1)
		{
			printf("%02i ",i);
			Repeticao=1;
		}
	}
	if(Repeticao==0)
	{
		system("cls");
		printf("Nao existem valores iguais.");
	}
	
	return 0;
		
}

//Questão 4
#include<time.h>
int main(){
	int Num[8],i,Apoio,Elemento1,Elemento2;
	setlocale(LC_ALL,"Portuguese");
	srand(time(NULL));
	printf("Vetor gerado: ");
	for(i=0;i<8;i++)
	{
		Num[i] = rand() % 100;
		printf("%02i ",Num[i]);
	}
	printf("\nPosição do 1o elemento pra troca: ");
	scanf("%i",&Elemento1);
	printf("\nPosição do 2o elemento pra troca: ");
	scanf("%i",&Elemento2);
	Apoio = Num[Elemento2];
	Num[Elemento2]=Num[Elemento1];
	Num[Elemento1]=Apoio;
	printf("\nVetor alterado: ");
	for(i=0;i<8;i++)
		printf("%02i ",Num[i]);
	
	return 0;
}

//Questão 5
#define TAMANHO 10
#include <time.h>
	int main(){
		int VetorA[TAMANHO]={},VetorB[TAMANHO]={},Resultado[TAMANHO]={},i;
		srand(time(NULL));
		for(i=0;i<TAMANHO;i++)
		{
			VetorA[i]= rand()%10+1;
			VetorB[i]= rand()%10+1;
			Resultado[i]=VetorA[i]+VetorB[i];
		}
		printf("\nVetorA: ");
		for(i=0;i<10;i++)
			printf("%02i ",VetorA[i]);
		printf("\nVetorB: ");
		for(i=0;i<10;i++)
			printf("%02i ",VetorB[i]);
		printf("\n\nValor resultante: ");
		for(i=0;i<10;i++)
			printf("%02i ",Resultado[i]);
			
		return 0;
	}


//Questão 6
#include <time.h>
#define TAMANHO 6
	int main(){
		srand(time(NULL));
		setlocale(LC_ALL,"Portuguese");
		int Sorteado[TAMANHO],Escolhido[TAMANHO],i,j,Repetido=0,Acertos=0;
		printf("Digite 6 números: ");
		for(i=0;i<TAMANHO;i++)
		{
			do{
				scanf("%i",&Escolhido[i]);
				for(j=0;j<i;j++)
					if(Escolhido[i]==Escolhido[j])
						{
						Repetido=1;
						printf("\nRepetido, escolha de novo\n");
						}
			}while(Repetido==1);
		}
		for(i=0;i<TAMANHO;i++)
		{
			do{
				Repetido=0;
				Sorteado[i] = rand()% 60+1;
				for(j=0;j<i;j++)
					if(Sorteado[i]==Sorteado[j])
						Repetido=1;
			}while(Repetido==1);
		}
		for(i=0;i<TAMANHO;i++)
			for(j=0;j<i;j++)
				if(Escolhido[i]==Sorteado[j])
					Acertos++;
		if(Acertos==0)
			printf("\nNENHUM ACERTO!\n");
		else
			if(Acertos==6)
				printf("\nVOCÊ GANHOU!\n");
			else
				printf("Você acertou %i números",Acertos);
	}
	*/
	
	//Questão 7
	#include <time.h>
	int main(){
		int Vetor[10],i,Aux,Maior=0;
		srand(time(NULL));
		for(i=0;i<10;i++)
			Vetor[i] = rand()%100;
		for(i=0;i<10;i++)
			if(Maior<Vetor[i])
				Maior = Vetor[i]
	}
