//Lista 10
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdbool.h>
/*
//Questão 1
int main(){
	int X, Y, *P;
	Y=0;
	P=&Y;
	X=*P;
	X=4;
	(*P)++;
	X--;
	P=&X;
	(*P) += Y;
	printf("%d %d",X,Y);
}
//imprime 4 e 1
//Questão 2
void verificavalor (int *ValorA, int *ValorB){
	int Aux;
	if((*ValorA)<(*ValorB)){
		Aux=*ValorA;
		*ValorA=*ValorB;
		*ValorB=Aux;
	}
		
}


int main()
{
int ValorA, ValorB;
printf("Digite dois numeros inteiros: ");
scanf("%d%d",&ValorA, &ValorB);
verificavalor(&ValorA,&ValorB);
printf("Maior valor: %d\n",ValorA);
printf("Menor valor: %d\n",ValorB);
return 0;
}


//Questão 3
float somavalores(float *A, float *B)
{
*A = *A + *B;
}

int main(){
	float A,B,C;
	scanf("%f %f",&A,&B);
	somavalores(&A,&B);
	printf("%.2f",A);
}

//Questão 4
void frac(float Numero, int *Inteiro, float *Fracionario){
	*Inteiro=(int)Numero;
	*Fracionario= (float)Numero - *Inteiro;
}

int main(){
	float Valor,Fracionario=0;
	int Inteiro=0;
	scanf("%f",&Valor);
	frac(Valor,&Inteiro,&Fracionario);
	printf("%i %.3f",Inteiro,Fracionario);
}

//Questão 5
void calcesfera(float R, float *Area, float *Volume){
	*Area= 4*M_PI*(R*R);
	*Volume=(4.0/3.0)*M_PI*pow(R,3);
}

int main(){
	float R,Area=0,Volume=0;
	scanf("%f",&R);
	calcesfera(R,&Area,&Volume);
	printf("%f %f %f",R, Area, Volume);
}
//Questão 6
void preencher(int Numeros[15]){
	int i;
	srand(time(NULL));
	for(i=0;i<15;i++){
		Numeros[i]= (rand() %100);
	}
}

void imprimir(int Numeros[15]){
	int i;
	for(i=0;i<15;i++){
		printf("%i ",Numeros[i]);
	}
	printf("\n");
}

int pares(int Numeros[15]){
	int Pares=0,i;
	for(i=0;i<15;i++){
		if(Numeros[i]%2==0)
			Pares++;
	}
return Pares;
}

int main(){
	int Numeros[15],Pares;
	preencher(Numeros);
	imprimir(Numeros);
	printf("%i",pares(Numeros));
}


//Questão 7

#include<stdlib.h>
#include<stdio.h>
#include<time.h>
#define TAMANHO 20
void preenche(int *Vetor)
{
	  srand(time(NULL));
   int I;
   for(I=0; I < TAMANHO ; I++)
      Vetor[I] = rand() % 100; 
}
void imprime(int *Vetor)
{
	  srand(time(NULL));
   int I;
   printf("\n");
   for(I=0; I < TAMANHO ; I++)
      printf("%i ",Vetor[I]);
}
int somatorio(int *Vetor)
{
	int I,Soma=0;
	for(I=0; I < TAMANHO ; I++)
		Soma=Soma+Vetor[I];
	return Soma;     
}

int main()
{
  int Numeros[TAMANHO],I;
  preenche(&Numeros[0]);
  imprime(&Numeros[0]);
  printf("\nA soma total eh: %i",somatorio(Numeros));
  return 0;
}

//Questão 8
#define TAMANHO 50
void preenche(int *Vetor){
	int i;
	for (i=0;i<TAMANHO;i++){
		Vetor[i]= rand() %100;
	}
}
void bubblesort (int *Vetor, int Tamanho){
	bool Troca= false;
	int i,j,Aux;
	
	for(i=0;i<Tamanho-1;i++){
		Troca=false;
		for(j=0;j<Tamanho-i-1;j++){
			if(Vetor[j]>Vetor[j+1]){
				Aux=Vetor[j];
				Vetor[j]=Vetor[j+1];
				Vetor[j+1]=Aux;
				
				Troca=true;
			}
			
		}
		if(!Troca)
			break;
	}
}

void impressao(int *Vetor){
	int i;
	for(i=0;i<TAMANHO;i++){
		printf("%i ",Vetor[i]);
	}
	printf("\n");
	
}
	
int main(){
	srand(time(NULL));
	int Vetor[TAMANHO],Tamanho;
	Tamanho=sizeof(Vetor)/sizeof(Vetor[0]);
	preenche(Vetor);
	bubblesort(Vetor,Tamanho);
	impressao(Vetor);
}


void preencheMatriz (int Matriz[][5]){
	int i,j;
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			Matriz[i][j]=rand() % 100;
		}
	}
}

int somatorioMatriz (int Matriz[][5]){
	int i,j,Somatorio=0;
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			Somatorio=Somatorio+Matriz[i][j];
		}
	}
	return Somatorio;
}

int main(){
	srand(time(NULL));
	int Matriz[5][5], Somatorio;
	preencheMatriz(Matriz);
	Somatorio=somatorioMatriz(Matriz);
	printf("%i\n",Somatorio);
}

//Questão 10
void preencheMatriz (int Matriz[][8]){
	int i,j;
	for(i=0;i<8;i++){
		for(j=0;j<8;j++){
			Matriz[i][j]=rand() % 100;
		}
	}
}

void imprimeMatriz (int Matriz[][8]){
	int i,j;
	for(i=0;i<8;i++){
		for(j=0;j<8;j++){
			printf("%i ",Matriz[i][j]);
		
		}
		printf("\n");
	}
}

void processamento (int Matriz[][8]){
	int Maior=0,i,j;
	for(i=0;i<8;i++){
		if (Matriz[i][i]>Maior)
			Maior=Matriz[i][i];
	}
	for(i=0;i<8;i++){
		for(j=0;j<8;j++){
			Matriz[i][j]=Matriz[i][j]/Maior;
		}
	}
}
	
int main(){
	srand(time(NULL));
	int Matriz[8][8];
	preencheMatriz(Matriz);
	imprimeMatriz(Matriz);
	processamento(Matriz);
	imprimeMatriz(Matriz);
}

//Questão 11
float busca(float Salarios[],float X){
	int i,Busca=-1;
	for(i=0;i<10;i++){
		if(Salarios[i]==X){
		Busca=i;
		break;
	}

	}
	return Busca;
}
void leitura(float Salarios[]){
	int i;
	for(i=0;i<10;i++){
		scanf("%f",&Salarios[i]);
	}
}
void impressao(float Salarios[]){
	int i;
	for(i=0;i<10;i++){
		printf("%.2f ",Salarios[i]);
	}
	printf("\n");	
}

int main(){
	float Salarios[10];
	float Busca;
	leitura(Salarios);
	impressao(Salarios);
	scanf("%f",&Busca);
	printf("\n%g\n",busca(Salarios,Busca));
	
	}
//Questão 12
void leitura(int Idades[]){
	int i;
	for(i=0;i<20;i++){
		scanf("%i",&Idades[i]);
	}
}

int verifica(int Idades[], int *Min, int *Max){
	int i;
	for(i=0;i<20;i++){
		if(Idades[i]>*Max)
			*Max=Idades[i];
		else
			if(Idades[i]<*Min)
				*Min=Idades[i];
	}
}

int main(){
	int Idades[20];
	leitura(Idades);
	int Min=Idades[0], Max=Idades[0];
	verifica(Idades,&Min,&Max);
	printf("Max:%i Min:%i\n",Max,Min);
}

//Questão 13

void trocavetor(int Vetor[],int tamanho){
	int i,j=tamanho-1;
	for(i=0;i<tamanho/2;i++){
		Vetor[i]=Vetor[i]+Vetor[j];
		Vetor[j]=Vetor[i]-Vetor[j];
		Vetor[i]=Vetor[i]-Vetor[j];
		j--;
	}
}
void leitura(int Vetor[],int tamanho){
	int i;
	for(i=0;i<tamanho;i++){
		scanf("%i",&Vetor[i]);
	}
}
void impressao(int Vetor[], int tamanho){
	int i;
	for(i=0;i<tamanho;i++){
		printf("%i ",Vetor[i]);
	}
	printf("\n");	
}

#define TAMANHO 10
int main(){
	int Vetor[TAMANHO],tamanho;
	tamanho=sizeof(Vetor)/sizeof(Vetor[0]);
	leitura(Vetor,tamanho);
	impressao(Vetor,tamanho);
	trocavetor(Vetor,tamanho);
	impressao(Vetor,tamanho);
}

//Questão 14
void convertehora(int TotalSegundos, int *Hora, int *Min, int *Seg){
	
	*Hora=TotalSegundos / 3600;
	*Min=(TotalSegundos/60)-(*Hora*60);
	*Seg=TotalSegundos-(*Min*60)-(*Hora*3600);
}

int main(){
	int TotalSegundos, Hora, Min, Seg;
	scanf("%i",&TotalSegundos);
	convertehora(TotalSegundos,&Hora,&Min,&Seg);
	printf("%i %i:%i:%i",TotalSegundos,Hora,Min,Seg);
}
*/
