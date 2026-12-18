#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>
//Questão 1
/*
int main(){
	setlocale(LC_ALL,"Portuguese");
	char string[256], nome_arquivo[100];
	FILE *PonteiroArquivo;
	
	printf("Digite o nome do arquivo:\n");     fgets(nome_arquivo,99,stdin); 
//tira o \n do nome
	nome_arquivo[strcspn(nome_arquivo, "\n")] = '\0';
	printf("Digite a string:\n");              fgets(string,255,stdin);
	nome_arquivo[strcspn(nome_arquivo, "\n")] = '\0';
	PonteiroArquivo= fopen(nome_arquivo,"w+");
	
	if(PonteiroArquivo==NULL)
	{
		printf("Não foi possivel abrir o arquivo!");
		exit(1);
	}
	else
	{
		for(int i=0;i<strlen(string);i++){
			fprintf(PonteiroArquivo,"%c\n", string[i]);
		}
		fclose(PonteiroArquivo);
	}
	return 0;
}
*/
int main(){
	setlocale(LC_ALL,"Portuguese");
	FILE *PonteiroArquivo;
	char NomeArquivo[100],Char;
	int ContaLinha=0, i=0;
	
	fgets(NomeArquivo,99,stdin);
	NomeArquivo[strcspn(NomeArquivo,"\n")]= '\0';
	PonteiroArquivo=fopen(NomeArquivo,"r");
	
	if(PonteiroArquivo==NULL){
		printf("Erro ao abrir o arquivo\n");
		exit(1);
	}
	else
	{
		while(fscanf(PonteiroArquivo,"%c",&Char)!=EOF){
			if(Char=='\n'){
				ContaLinha++;
			}
		}
	}
}
