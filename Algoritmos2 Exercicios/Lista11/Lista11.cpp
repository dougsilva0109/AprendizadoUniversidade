#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Questão 1
/*
int main(int argc, char *argv[]){
	int Somatorio=0,i=1,Vetor[argc];
	while(argv[i]!=NULL){
		Vetor[i]= atoi(argv[i]);
		Somatorio= Somatorio+Vetor[i];
		i++;
		}
	printf("%i",Somatorio);
	
}

//Questão 2
//Feito com ajuda do GPT. Anotações: A função strtok particiona a string em tokens a partir de delimitadores determinados
//pela entrada da função, e guarda a posição entre os laços
//obs: pesquisar mais sobre a funçao

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {

    int valor;
    int cont = 0;
    int valido = 1;

    char ip[20];
    strcpy(ip, argv[1]);

    char *parte = strtok(ip, ".");

    while (parte != NULL) {

        // Verifica se existem somente algarismos
        for (int i = 0; parte[i] != '\0'; i++) {
            if (parte[i] < '0' || parte[i] > '9') {
                valido = 0;
                break;
            }
        }

        if (!valido)
            break;

        valor = atoi(parte);

        if (valor > 255 || valor < 0) {
            valido = 0;
            break;
        }

        cont++;

        parte = strtok(NULL, ".");
    }

    if (cont != 4)
        valido = 0;

    printf("%s\n", valido ? "Valido" : "Invalido");

    return 0;
}

void maior_menor(int Vetor[], int argc, int *Max, int *Min) {
	*Max=Vetor[0];*Min=Vetor[0];
	for(int i=1;i<argc;i++){
		if(Vetor[i]>*Max)
			*Max=Vetor[i];
		if(Vetor[i]<*Min)
			*Min=Vetor[i];
	}
}
void converte2inteiro(char *argv[], int ArgvInteiros[], int argc){
	for(int i=0;i<argc-1;i++){
		ArgvInteiros[i]=atoi(argv[i+1]);
	}
}

int main(int argc, char **argv){
	int ArgvInteiros[argc-1], Max, Min;
	converte2inteiro(argv,ArgvInteiros,argc);
	for(int i=0;i<argc-1;i++)
	maior_menor(ArgvInteiros,argc-1,&Max,&Min);
	printf("Maior %i  Menor %i",Max,Min);
}
*/

