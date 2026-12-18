#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
/*
//Questão 1
int main(){
	int Matriz[5][5],i,j;
	for(i=0;i<5;i++)
	{
		for(j=0;j<5;j++)
		Matriz[i][j]=i;
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<5;j++)
		printf("%i ",Matriz[i][j]);
		printf("\n");
	}
}
//Questão 2
int main(){
	int Matriz[5][5],i,j;
	for(j=0;j<5;j++)
	{
		for(i=0;i<5;i++)
		Matriz[i][j]=j;
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<5;j++)
		printf("%i ",Matriz[i][j]);
		printf("\n");
	}
}
//Questão 3
#include <time.h>
int main(){
	int Matriz[5][5],i,j;
	srand(time(0));
	
	for(j=0;j<5;j++)
	{
		for(i=0;i<5;i++)
		Matriz[i][j]=(rand() % 10);
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<5;j++)
		if(i==j)
		{
		printf("%i ",Matriz[i][j]);
		printf("\n");
		}
	}
}


//Questão 4
int main(){
	int Matriz[3][5],i,j,Col;
	for(i=0;i<3;i++)
		{
			for(j=0;j<5;j++)
			{
				printf("Elemento[%i][%i]:",i,j);
				scanf("%i",&Matriz[i][j]);
			}
		}
	printf("Coluna para imprimir:");
	scanf("%i",&Col);
	printf("Elementos da coluna %i:",Col);
	for(i=0;i<3;i++){
		printf("%i ",Matriz[i][Col]);
	}
}

//Questão 5
#define T 3
int main(){
	int Matriz1[T][T],Matriz2[T][T],Matriz3[T][T],i,j;
	for(i=0;i<T;i++)
		{
			for(j=0;j<T;j++)
			{
				printf("Elemento Matriz 1[%i][%i]:",i,j);
				scanf("%i",&Matriz1[i][j]);
			}
		}
	for(i=0;i<T;i++)
		{
			for(j=0;j<T;j++)
			{
				printf("Elemento Matriz 2[%i][%i]:",i,j);
				scanf("%i",&Matriz2[i][j]);
			}
		}
	for(i=0;i<T;i++)
		{
			for(j=0;j<T;j++)
			{
				Matriz3[i][j]=Matriz1[i][j]+Matriz2[i][j];
			}
		}
	for(i=0;i<T;i++)
		{
			for(j=0;j<T;j++)
			{
				printf("%i ",Matriz3[i][j]);
			}
			printf("\n");
		}
}

//Questão 6
#define T 3
int main(){
	int Matriz1[T][T],i,j;
	for(i=0;i<T;i++)
		{
			for(j=0;j<T;j++)
			{
				printf("Elemento Matriz[%i][%i]:",i,j);
				scanf("%i",&Matriz1[i][j]);
			}
		}
	for(i=0;i<T;i++)
		{
			for(j=0;j<T;j++)
			{
				if(i!=j)
					printf("%i ",Matriz1[i][j]);
				else
					printf("__");
			}
			printf("\n");
		}
}

//Questão 7
#include <time.h>
int main(){
	int Matriz[5][6],i,j;
	srand(time(0));
	for(i=0;i<5;i++)
		{
			for(j=0;j<6;j++)
			{
				Matriz[i][j]=rand()%10;
			}
		}
	for(i=0;i<5;i++){
		printf("Soma linha %i:%i\n",i,Matriz[0][i]+Matriz[1][i]+Matriz[2][i]+Matriz[3][i]+Matriz[4][i]);
	}
	printf("\n");
	for(i=0;i<5;i++){
		printf("Soma coluna %i:%i\n",i,Matriz[i][0]+Matriz[i][1]+Matriz[i][2]+Matriz[i][3]+Matriz[i][4]);
	}
}

//Questão 8
#include <time.h>
int main(){
	int Matriz[5][5],MatrizAlterada[5][5],i,j,Apoio;
	srand(time(0));
	for(i=0;i<5;i++)
		{
			for(j=0;j<5;j++)
			{
				Matriz[i][j]=rand()%10;
			}
		}
	for(i=0;i<5;i++)
		{
			for(j=0;j<5;j++)
			{
				if(j==0)
					MatrizAlterada[i][3]=Matriz[i][0];
					else
						if(j==3)
							MatrizAlterada[i][0]=Matriz[i][3];
						else
							MatrizAlterada[i][j]=Matriz[i][j];
					
			}
		}
		for(i=0;i<5;i++)
		{
			for(j=0;j<5;j++)
			{
				if(i==1)
					MatrizAlterada[1][j]=Matriz[4][j];
					else
						if(i==4)
							MatrizAlterada[4][j]=Matriz[1][j];
						else
							MatrizAlterada[i][j]=Matriz[i][j];
					
			}
		}

	for(i=0;i<5;i++)
		{
			for(j=0;j<5;j++)
			{
				printf("%i ",Matriz[i][j]);
			}
			printf("\n");
		}
	printf("\n\n");
	for(i=0;i<5;i++)
		{
			for(j=0;j<5;j++)
			{
				printf("%i ",MatrizAlterada[i][j]);
			}
			printf("\n");
		}
}

//Questão 9
int main(){
	int Matriz[3][3],i,j,flag=0;
	setlocale(LC_ALL,"Portuguese");
	for(i=0;i<3;i++)
		{
			for(j=0;j<3;j++)
			{
				printf("Elemento[%i][%i]:",i,j);
				scanf("%i",&Matriz[i][j]);
			
			}
		}
	for(i=0;i<3;i++)
		{
			for(j=0;j<3;j++)
			{
				if(Matriz[i][j]!=Matriz[j][i])
					flag=1;
			}
		}
				
	if(flag==0)
		printf("A matriz é simétrica\n");
	else
		printf("A matriz não é simétrica\n");
}

//Questão 10
#include <time.h>
int main(){
		int Matriz[10][10],MaiorLinha[10],MenorColuna[10],i,j,Apoio;
		srand(time(0));
		for(i=0;i<10;i++)
		{
			for(j=0;j<10;j++)
			{
				Matriz[i][j]=rand()%100;
			}
		}

		for(j=0;j<10;j++)
		{
			Apoio=Matriz[0][j];
			for(i=0;i<10;i++)
			{
				if(Matriz[i][j]<Apoio)
					Apoio=Matriz[i][j];
			}
			MenorColuna[j]=Apoio;
		}
		for(i=0;i<10;i++)
		{
			Apoio=Matriz[i][0];
			for(j=0;j<10;j++)
			{
				if(Matriz[i][j]>Apoio)
					Apoio=Matriz[i][j];
			}
			MaiorLinha[i]=Apoio;
		}
		for(i=0;i<10;i++)
		{
			for(j=0;j<10;j++)
			{
				printf("%i ",Matriz[i][j]);
			}
			printf("\n");
		}
		printf("\n\n");
		for(i=0;i<10;i++)
			printf("%i ",MaiorLinha[i]);
		printf("\n\n");
		for(i=0;i<10;i++)
			printf("%i ",MenorColuna[i]);
}

//Questão 11
#include <time.h>
int main(){
		int Matriz[4][5],SomaLinha[4]={0,0,0,0},Total=0,i,j;
		srand(time(0));
		
		for(i=0;i<4;i++)
			for(j=0;j<5;j++)
				Matriz[i][j]=rand()%100;
				
		for(i=0;i<4;i++)
			for(j=0;j<5;j++)
				SomaLinha[i]=SomaLinha[i]+Matriz[i][j];
				
		for(i=0;i<4;i++)
		  {
			for(j=0;j<5;j++)
				printf("%i ",Matriz[i][j]);
			printf("\n");
		  }
		
		printf("\n\n");
		for(i=0;i<4;i++){
			printf("%i ",SomaLinha[i]);
			Total=Total+SomaLinha[i];
		}
		printf("\n\nTotal %i",Total);
}

//Questão 12
#include <time.h>
//Defina sempre multiplo de 3
#define T 18
int main(){
	int Vetor[T],i,j,Matriz[T/6][T/3];
	srand(time(0));
	for(i=0;i<T;i++)
		Vetor[i]= rand() % 100;
	for(i=0;i<(T/6);i++)
		for(j=0;j<(T/3);j++)
			Matriz[i][j]=Vetor[j+(i*(T/3))];
	for(i=0;i<T;i++)
		printf("%i ",Vetor[i]);
	printf("\n\n");
	for(i=0;i<(T/6);i++)
	{
		for(j=0;j<(T/3);j++)
			printf("%i ",Matriz[i][j]);
		printf("\n");
	}
	
}

//Questão 13
	#include <time.h>
	int main(){
		int Matriz[5][5],Maior_i=0,Maior_j=0,Menor_i=0,Menor_j=0,Maior,Menor,i,j;
		srand(time(0));
		
		for(i=0;i<5;i++)
			for(j=0;j<5;j++)
				Matriz[i][j]=rand()%100;
		Maior=Matriz[0][0];
		Menor=Matriz[0][0];	
		printf("Matriz gerada:\n");
		for(i=0;i<5;i++)
		{
			for(j=0;j<5;j++){
				if(Menor>Matriz[i][j]){
					Menor_i=i;
					Menor_j=j;
					Menor=Matriz[i][j];
				}
				if(Maior<Matriz[i][j]){
					Maior_i=i;
					Maior_j=j;
					Maior=Matriz[i][j];
				}
				printf("%i ",Matriz[i][j]);
			}
			printf("\n");
		}
		printf("Maior elemento\nLinha: %i\nColuna:%i\nMenor elemento\nLinha: %i\nColuna:%i\n",Maior_i,Maior_j,Menor_i,Menor_j);
	}

	//Questão 14
		int main(){
			float Matriz[10][3],Maior,Menor;
			int Maior_i=0,Menor_i=0,i,j;
				for(i=0;i<10;i++)
				{
					for(j=0;j<2;j++)
						scanf("%f",&Matriz[i][j]);
					Matriz[i][j]=((((Matriz[i][j-2])*2)+(Matriz[i][j-1])*3)/5);
					printf("%.1f\n",Matriz[i][j]);
				}
			printf("\n");
			Maior=Matriz[0][0];
			Menor=Matriz[0][1];	
			printf("Matriz gerada:\n");
			for(i=0;i<10;i++)
			{
				for(j=0;j<3;j++){
					if(Menor>Matriz[i][1]){
						Menor_i=i;
						Menor=Matriz[i][1];
					}
					if(Maior<Matriz[i][0]){
						Maior_i=i;
						Maior=Matriz[i][0];
					}
					printf("%02.1f ",Matriz[i][j]);
				}
				printf("\n");
			}
			printf("Maior Nota VA1 \nLinha: %i\nColuna:0\nMenor Nota VA2\nLinha: %i\nColuna:1\n",Maior_i,Menor_i);
		}
		
//Questão 15
//ERROS COMETIDO: Nao travei o j=0; nao mantive a linha fixa em =0 e deixei espaço no scanf da matriz
	int main(){
		int F,A,i,j,Total=0,Maior;
		scanf("%i %i",&F,&A);
		int Matriz[F][A];
		for(i=0;i<F;i++)
			for(j=0;j<A;j++)
				scanf("%i",&Matriz[i][j]);
		j=0;
		for(j=0;j<A;j++){
		Maior=Matriz[0][j];
			for(i=0;i<F;i++)
			if(Maior<Matriz[i][j])
				Maior=Matriz[i][j];
			Total=Total+Maior;		
		}
		printf("%i\n",Total);
		
		return 0;
	}
	
*/
	
