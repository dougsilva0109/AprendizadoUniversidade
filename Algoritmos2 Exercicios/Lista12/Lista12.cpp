#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <ctype.h>
#include <string.h>
//Exemplo:
/*
int main(){
	FILE *PonteiroArquivo;
	char NomeArquivo[100];
	setlocale(LC_ALL,"Portuguese");
	printf("Digite o nome do arquivo:\n");
	gets(NomeArquivo);
	PonteiroArquivo = fopen(NomeArquivo,"w");
	if(PonteiroArquivo==NULL)
	{
		printf("Impossivel abrir o arquivo %s!",NomeArquivo);
	}
	else
	{
		printf("Arquivo %s aberto com sucesso!\n",NomeArquivo);
		fclose(PonteiroArquivo);
	}
	system("Pause");
	return 0;
}
//Questão 1
int main(){
	FILE *PonteiroArquivo;
	char NomeArquivo[100],Caracter;
	int ContaCaracter=0;
	setlocale(LC_ALL,"Portuguese");
	printf("Digite o nome do arquivo:\n");
	gets(NomeArquivo);
	PonteiroArquivo=fopen(NomeArquivo,"r");
	if(PonteiroArquivo==NULL){
		printf("Ocorreu um erro e o arquivo não pode ser aberto.\n");
		exit(1);
	}
		while ((Caracter=fgetc(PonteiroArquivo))!=EOF){
			printf("%c",Caracter);
			ContaCaracter++;
		}
	fclose(PonteiroArquivo);
	printf("\nO arquivo tem %d caracteres\n",ContaCaracter);
	system("pause");
	
	return 0;

	
}
//Questão 2
int main(){
	FILE *PonteiroArquivo,*PonteiroArquivoNovo;
	char Aux;
	PonteiroArquivo=fopen("soneto.txt","r");
	PonteiroArquivoNovo=fopen("Sonetomaiuscula.txt","w");
	if(PonteiroArquivo==NULL || PonteiroArquivoNovo==NULL){
		printf("Algum dos arquivos não pode ser aberto");
		exit(0);
	}
	else{
		Aux =fgetc(PonteiroArquivo);
		while(Aux!= EOF){
			Aux = toupper(Aux);
			fputc(Aux,PonteiroArquivoNovo);
			Aux = fgetc(PonteiroArquivo);
		}
		
	}
}

//Questão 3

int main(int argc, char **argv){
	FILE *PonteiroArquivo;
	char NomeArquivo[100],Caracter;
	int A=0,E=0,I=0,O=0,U=0;
	PonteiroArquivo=fopen(argv[1],"r");
	if(PonteiroArquivo==NULL){
		printf("Problema ao abrir o arquivo\n");
		exit(0);
	}
	else{
		Caracter = fgetc(PonteiroArquivo);
		while (Caracter!= EOF){
			Caracter = toupper(Caracter);
			switch (Caracter){
				case('A'):{
					A++;
					break;}
				case('E'):{
					E++;
					break;}
				case('I'):{
					I++;
					break;}
				case('O'):{
					O++;
					break;}
				case('U'):{
					U++;
					break;}
			}
		}
		printf("No arquivo %s tem:\n%ivogais A ou a\n%ivogais E ou e\n%ivogais I ou i\n%ivogais O ou o\n%ivogais U ou u\n",argv[1],A,E,I,O,U);
	}
		
}
	*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(int argc, char **argv) {
    char string[50];
    int i = 0, ContaPalavra = 0;
    int Caracter;
    FILE *PonteiroArquivo;

    if (argc != 3) {
        printf("Uso: programa arquivo palavra\n");
        return 1;
    }

    PonteiroArquivo = fopen(argv[1], "r");

    if (PonteiroArquivo == NULL) {
        printf("Arquivo nao pode ser aberto\n");
        return 1;
    }

    while ((Caracter = fgetc(PonteiroArquivo)) != EOF) {

        if (isalpha((unsigned char)Caracter)) {
            if (i < 49) {
                string[i++] = tolower((unsigned char)Caracter);
            }
        }
        else {
            if (i > 0) {
                string[i] = '\0';

                if (strcmp(string, argv[2]) == 0)
                    ContaPalavra++;

                i = 0;
            }
        }
    }
    if (i > 0) {
        string[i] = '\0';

        if (strcmp(string, argv[2]) == 0)
            ContaPalavra++;
    }

    printf("A palavra %s aparece %i vezes no texto\n",
           argv[2], ContaPalavra);

    fclose(PonteiroArquivo);

    return 0;
}

	

