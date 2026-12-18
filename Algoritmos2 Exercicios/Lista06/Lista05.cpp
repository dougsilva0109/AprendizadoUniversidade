#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>


/*
//Questão 1
#define TAMANHO 100
int main(){
	char Texto[TAMANHO];
	int i;
	printf("Digite um texto de até 100 caracteres:\n");
	gets(Texto);
	strupr(Texto);
	while (Texto[i] != '\0')
	{
		if(Texto[i]=='A'||Texto[i]=='E'||Texto[i]=='I'||Texto[i]=='O'||Texto[i]=='U')
			Texto[i]='*';
		i++;
	}
	printf("Saida: %s",Texto);
}

#define TAMANHO 100
int main(){
	char Texto[TAMANHO];
	int i;
	printf("Digite um texto de até 100 caracteres:\n");
	gets(Texto);
	strupr(Texto);
	while (Texto[i] != '\0')
	{
		if(Texto[i]!='A' && Texto[i]!='E' && Texto[i]!='I' && Texto[i]!='O' && Texto[i]!='U')
			Texto[i]='@';
		i++;
	}
	printf("Saida: %s",Texto);
}

#define TAMANHO 100
int main(){
	char Texto[TAMANHO];
	int i;
	printf("Digite um texto de até 100 caracteres:\n");
	gets(Texto);
	strupr(Texto);
	printf("Saida: %s\n",Texto);
	strlwr(Texto);
	printf("Saida: %s",Texto);
	}

#define TAMANHO 100
int main(){
	char Texto[TAMANHO];
	int i,Espaco=0;
	printf("Digite um texto de até 100 caracteres:\n");
	gets(Texto);
	while(Texto[i] != '\0')
	{
		if(Texto[i]==' ')
			Espaco++;
		i++;
	}
	printf("Quantidade de palavras: %i",Espaco+1);
}



#define TAMANHO 100
int main(){
	setlocale(LC_ALL,"Portuguese");
	char Texto[TAMANHO];
	int i=0,Arroba=0;
	printf("Insira seu email:\n");
	do
	{
	gets(Texto);
	while(Texto[i]!='\0')
	{
		Arroba=0;
		if(Texto[i]=='@')
			Arroba=Arroba+1;
		i++;
	}
	if(Arroba!=1)
		{
		system("cls");
		printf("E-mail inválido. Digite novamente");
		}	
	}while(Arroba!=1);
	printf("E-mail válido.");
	
}



#define TAMANHO 21
int main(){
	int A=0,E=0,I=0,O=0,U=0,i;
	char Texto[TAMANHO];
	printf("Digite as letras e pressione <Enter> para finalizar a leitura (no máximo 20 letras):\n");
	gets(Texto);
	strupr(Texto);
	for(i=0;i<21;i++)
	{
		if(Texto[i]=='A')
			A=A+1;
		if(Texto[i]=='E')
			E=E+1;
		if(Texto[i]=='I')
			I=I+1;
		if(Texto[i]=='O')
			O=O+1;
		if(Texto[i]=='U')
			U=U+1;
	}
	printf("Letra:     Quantidade:\n");
	printf("  A:           %d     \n",A);
	printf("  E:           %d     \n",E);
	printf("  I:           %d     \n",I);
	printf("  O:           %d     \n",O);
	printf("  U:           %d     \n",U);
	
}

#define TAMANHO 100
int main(){
	int i;
	char String1[TAMANHO], String2[TAMANHO];
	printf("Digite a primeira string:");
	gets(String1);
	printf("Digite a segunda string:");
	gets(String2);
	;
	if((strcmp(String1,String2))==0)
		printf("Strings iguais. ");
	else
		if((strcmp(String1,String2))<0)
		{
			printf("%s\n",String1);
			printf("%s",String2);
		}
		else
		{
			printf("%s\n",String2);
			printf("%s",String1);
		}
}

#define TAMANHO 100
int main(){
	int i=0,j=0;
	char String[TAMANHO],Char;
	printf("Digite a string:");
	gets(String);
	printf("Digite o caracter:");
	scanf("%c",&Char);
	while(String[i]!='\0')
	{
		if(String[i]!=Char)
		{
			String[j]=String[i];
			j++;
		}
		i++;
	}
	String[j]='\0';
	printf("String sem o caracter %c:%s",Char,String);
}
*/

