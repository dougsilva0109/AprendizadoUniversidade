#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <stdlib.h>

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

//Questão 7 
	int main (){
		int TempDias[7],i,Contador;
		for(i=0;i<7;i++)
		  {
			scanf("%i",&TempDias[i]);
			switch(i){
				case 0:
				printf("D: ");
				break;
				case 1:
				printf("S: ");
				break;
				case 2:
				printf("T: ");
				break;
				case 3:
				printf("Q: ");
				break;
				case 4:
				printf("Q: ");
				break;
				case 5:
				printf("S: ");
				break;
				case 6:
				printf("S: ");
				break;
			  }
			for(Contador=0;TempDias[i]>Contador;Contador++)
			  {
				printf("%c ",220);
			  }
			printf("\n");
		  }	
	}

	//Questão 8
	int main(){
		int Notas[10],NotasTratado[10],I;
		for(I=0;I<10;I++)
		  {
		  	scanf("%i",&Notas[I]);
		  	if(Notas[I]>0)
		  		NotasTratado[I] = Notas[I];
		  	else
		  		NotasTratado[I] = 0;
		  	printf("Nota %i:%i",I+1,NotasTratado[I]);
		  }
	}

//Questão 9
	int main(){
		int Entrada[6],Soma[6],I;
		for(I=0;I<6;I++)
		  {
		  	scanf("%i",&Entrada[I]);
		  	if(I==0)
		  		Soma[I]=Entrada[I];
		  	else
		  		Soma[I]=Soma[I-1]+Entrada[I];
	      }
	    system("cls");
	    printf("Vetor 1 Vetor 2\n");
		for(I=0;I<6;I++)
		  {
		  	printf("%i      ",Entrada[I]);
			printf("%i\n",Soma [I]);
		  }
	}
//Questão 10

	int main(){
		int Vetor1[5],Vetor2[5],Vetor3[10],I,I2,I3;
		
		printf("Vetor 1:\n");
		for(I=0;I<5;I++)
		{
			scanf("%i",&Vetor1[I]);
		}
		
		printf("Vetor 2:\n");
		for(I=0;I<5;I++)
		{
			scanf("%i",&Vetor2[I]);
		}
		
		printf("Vetor 3:\n");
		I=0;
		I2=0;
		I3=0;
		for(I=0;I<10;I++)
		{
			if(((I+1)%2)==0){
				Vetor3[I]=Vetor2[I2];
				I2=I2+1;
			}
			else{
				Vetor3[I]=Vetor1[I3];
				I3=I3+1;
			}
			printf("%i ",Vetor3[I]);
			
		}
	}
*/
//Questão 11
	int main(){
		
	}
