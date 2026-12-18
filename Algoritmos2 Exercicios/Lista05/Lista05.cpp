#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <locale.h>
#include <ctype.h>

/*
//Questão 1
int main(){
	#define TAMANHO 5
	char Caracteres[TAMANHO];
	int i;
	for(i=0;i<TAMANHO;i++)
	{
		scanf(" %c",&Caracteres[i]);
	}
	for(i=TAMANHO-1;i>=0;i--)
	{
		printf("%c",Caracteres[i]);
	}
	 
}
//Questão 2 -NAO CONSEGUI AINDA

#define TAMANHO 10
int main(){
	char Caracteres[TAMANHO];
	int i;
	for(i=0;i<TAMANHO;i++)
	{
		scanf(" %c",&Caracteres[i]);
	}
	for(i=0;i<TAMANHO;i++)
	{
		if(i%2!=0)
			Caracteres[i] = Caracteres[i-1] && Caracteres[i-1] = Caracteres[i];
			
		printf("%c",Caracteres[i]);
	}
	
	
	return 0;
}

//o espaço no scanf quebra linha em espaço e não recebe pra função isspace, use stdin
//Questão 3
#define TAMANHO 13
#include <ctype.h>
int main(){
	char NomeEmail[TAMANHO];
	int i;
	for(i=0;i<TAMANHO;i++)
	{
		fflush(stdin);
		scanf("%c",&NomeEmail[i]);
	}
	for(i=0;i<TAMANHO;i++)
	{
		printf("%c",NomeEmail[i]);
	}
	printf("\n");
	for(i=0;i<TAMANHO;i++)
	{
		if(isspace(NomeEmail[i])!=0)
			NomeEmail[i]='_';
		else
			NomeEmail[i]=tolower(NomeEmail[i]);
			
	}
	for(i=0;i<TAMANHO;i++)
	{
		printf("%c",NomeEmail[i]);
	}
	printf("\n");
}
//Questão 4 
#define TAMANHO 10
int main()
{
	int  I, J;
	char Vetor[TAMANHO],Menor,PosicaoMenor,Auxiliar;
	setlocale(LC_ALL,"Portuguese");
	// Ler vetor
	printf("Informe 10 letras:\n");
	for(I=0;I<TAMANHO;I++)
	{
		scanf(" %c",&Vetor[I]);
	}
	//Classificar Vetor
	for(I=0;I<TAMANHO;I++)
	{
		Menor = Vetor[I];
		PosicaoMenor = I;
	for(J=I+1;J<TAMANHO;J++)
	{
		if(Vetor[J] < Menor)
		{
			Menor = Vetor[J];
			PosicaoMenor = J;
		}
	}
	Auxiliar = Vetor[I];
	Vetor[I] = Vetor[PosicaoMenor];
	Vetor[PosicaoMenor]=Auxiliar;
	}
	//Imprimir vetor
	printf("Letras em ordem alfabética:\n");
	for(I=0; I<TAMANHO ; I++)
	{
	printf("%c",Vetor[I]);
	}
	return 0;
	}

//Questão 5
#define TAMANHO 12
int main(){
	int i;
	char Letras[TAMANHO]={};
	printf("Informe 10 letras:\n");
	for(i=0;i<TAMANHO;i++)
	{
		scanf(" %c",&Letras[i]);
		if(isalpha(Letras[i])!=0)
			Letras[i]=toupper(Letras[i]);
		else
			Letras[i]='*';
	}
	for(i=0;i<TAMANHO;i++)
	{
		printf("%c",Letras[i]);
	}
}

//Questão 6
#define TAMANHO 14
int main(){
	int i;
	char NumeroCPF[TAMANHO];
	for(i=0;i<TAMANHO;i++)
	{
		scanf(" %c",&NumeroCPF[i]);
		if(i<TAMANHO-11 || i>=TAMANHO-2)
			NumeroCPF[i]='#';
	}
	for(i=0;i<TAMANHO;i++)
	{
		printf("%c",NumeroCPF[i]);
	}
}


//Questão 7

#define QUESTOES 10
int main(){
	char Gabarito[QUESTOES], Aluno1[QUESTOES], Aluno2[QUESTOES];
	int i, NotaA1,NotaA2;
	printf("Gabarito:\n");
	for(i=0;i<QUESTOES;i++)
	{
		scanf(" %c",&Gabarito[i]);
	}
	printf("\nRespostas Aluno 1:\n");
	for(i=0;i<QUESTOES;i++)
	{
	
		scanf(" %c",&Aluno1[i]);
		if(Aluno1[i]==Gabarito[i])
			NotaA1++;
	}
	printf("\nRespostas Aluno 2:\n");
	for(i=0;i<QUESTOES;i++)
	{
		scanf(" %c",&Aluno2[i]);
		if(Aluno2[i]==Gabarito[i])
			NotaA2++;
	}
	printf("Nota Aluno 1:%i\nNota Aluno 2:%i",NotaA1,NotaA2);
}
*/

