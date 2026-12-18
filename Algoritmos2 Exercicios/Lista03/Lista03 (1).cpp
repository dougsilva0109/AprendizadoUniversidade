#include <stdio.h>
#include <locale.h>
#include <math.h>

/*Questão 2
int main(){
	int Impares[100],Indice;
	Indice = 0;
	Impares[Indice]=1;
	for (Indice=0;Indice<100;Indice++)
	  {
		Impares[Indice+1]=Impares[Indice]+2;
	  }
	for (Indice=0;Indice<=100;Indice++)
	  {
	  	printf("%i \n",Impares[Indice]);
	  }
}

//Questão 3
int main (){
	int Vetor[5], I;
	for(I=0;I<5;I++)
	  {
	  	Vetor[I]=I*I*I;
	  }
	for(I=0;I<5;I++)
	  {
	  	printf("%i \n",Vetor[I]);
	
	  }
}
//Questão 4
int main(){
	int Vetor[20],i;
	for(i=0;i<10;i++)
	  {
	  	Vetor[i]=0;
	  }
	for(i=10;i<20;i++)
	  {
	  	Vetor[i]=1;
	  }
	for(i=0;i<20;i++)
	  {
	  	printf("%i ",Vetor[i]);
	  }  
	
}
//Questão 5 
int main(){
	int Vetor[24],I;
	for(I=0;I<24;I++)
	  {
	  	if((I%2)==0)
	  		Vetor[I]=2;
	  	else
	  		Vetor[I]=1;
	  }
	for(I=0;I<24;I++)
	  {
	  	printf("%i ",Vetor[I]);
	  }
}

//Questão 5.1?

int main(){
	int Vetor[7],I,X,Y,Total;
	setlocale(LC_ALL,"Portuguese");
	for(I=0;I<7;I++)
	  {
	  	printf("Digite o número %i:\n",I);
	  	scanf("%i",&Vetor[I]);
	  }
	printf("Digite X:");
	scanf("%i",&X);
	printf("Digite Y:");
	scanf("%i",&Y);
	Total=Vetor[X] + Vetor[Y];
	printf("Valor total:%i",Total);
}
//Questão 6

int main(){
	setlocale(LC_ALL,"Portuguese");
	int Vetor1[8],Vetor2[8],I1;
	for(I1=0;I1<8;I1++)
	  {
	  	printf("Digite o número:");
	  	scanf("%i",&Vetor1[I1]);
	  	if(I1>=4)
			Vetor2[I1-4]=Vetor1[I1];
		else
			Vetor2[I1+4]=Vetor1[I1];
	  }
	printf("\nVetor 1: ");
	for(I1=0;I1<8;I1++)
	  {
	  	printf("%i ",Vetor1[I1]);
	  }
	printf("\nVetor 2: ");
	for(I1=0;I1<8;I1++)
	  {
	  	printf("%i ",Vetor2[I1]);
	  }	
}
*/
//Questão 7 


