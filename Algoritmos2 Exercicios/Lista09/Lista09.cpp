#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

/*
//Questão 1
int Funcao_Verifica (int Valor1,int Valor2){
	int Maior;
	if (Valor1>Valor2)
		Maior=Valor1;
	else
		Maior=Valor2;
	return Maior;
}

int main()
{
	int Valor1, Valor2;
	setlocale(LC_ALL,"Portuguese");
	printf("Digite dois números: ");
	scanf("%d%d",&Valor1,&Valor2);
	printf("O maior número é: %d\n",Funcao_Verifica(Valor1,Valor2));
	return 0;
}
//Questão 2

int Potencia(int Base, int Expoente)
{
	int I, Pot= 1;
	for (I=1;I<=Expoente;I++)
		Pot *=Base;
	return Pot;
}

int main(){
	int Valor1,Valor2,Resultado;
	printf("Digite dois números inteiros:");
	scanf("%i%i",&Valor1,&Valor2);
	Resultado = Potencia(Valor1,Valor2);
	printf("Potencia:%d",Resultado);
	
	return 0;
}
//Questão 3
int Funcao_Verifica (int Valor1,int Valor2){
	int Menor;
	if (Valor1<Valor2)
		Menor=Valor1;
	else
		Menor=Valor2;
	return Menor;
}
int main()
{
	int Valor1, Valor2;
	setlocale(LC_ALL,"Portuguese");
	printf("Digite dois números: ");
	scanf("%d%d",&Valor1,&Valor2);
	printf("O menor número é: %d\n",Funcao_Verifica(Valor1,Valor2));
	return 0;
}

//Questão 4
int Funcao_Verifica (int Valor1,int Valor2, int Valor3){
	int Maior;
	if (Valor1>Valor2 &&Valor1>Valor3)
		Maior=Valor1;
	else
		if (Valor2>Valor1 &&Valor2>Valor3)
			Maior=Valor2;
		else
			Maior=Valor3;
	return Maior;
}
int main()
{
	int Valor1, Valor2,Valor3;
	setlocale(LC_ALL,"Portuguese");
	printf("Digite três números: ");
	scanf("%d%d%d",&Valor1,&Valor2,&Valor3);
	printf("O maior número é: %d\n",Funcao_Verifica(Valor1,Valor2,Valor3));
	return 0;
}
/*
//Questão 5
int Funcao_Verifica (int Valor1,int Valor2, int Valor3){
	int Menor;
	if (Valor1<Valor2 &&Valor1<Valor3)
		Menor=Valor1;
	else
		if (Valor2<Valor1 &&Valor2<Valor3)
			Menor=Valor2;
		else
			Menor=Valor3;
	return Menor;
}
int main()
{
	int Valor1, Valor2,Valor3;
	setlocale(LC_ALL,"Portuguese");
	printf("Digite três números: ");
	scanf("%d%d%d",&Valor1,&Valor2,&Valor3);
	printf("O menor número é: %d\n",Funcao_Verifica(Valor1,Valor2,Valor3));
	return 0;
}
//Questão 6
int	Multiplo(int Valor1, int Valor2){
	if((Valor1%Valor2)==0)
		return 1;
	else 
		return 0;
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	int Valor1, Valor2;
	printf("Número 1 :");scanf("%d",&Valor1);
	printf("Número 2 :");scanf("%d",&Valor2);
	if(Multiplo(Valor1,Valor2)==1)
		printf("O número %d é múltiplo do número %d\n",Valor1,Valor2);
	else
		printf("O número %d não é múltiplo do número %d\n",Valor1,Valor2);
}
//Questão 7
int Funcao_Maior (int Valor1,int Valor2, int Valor3){
	int Maior;
	if (Valor1>Valor2 &&Valor1>Valor3)
		Maior=Valor1;
	else
		if (Valor2>Valor1 &&Valor2>Valor3)
			Maior=Valor2;
		else
			Maior=Valor3;
	return Maior;
}
int Funcao_Menor (int Valor1,int Valor2, int Valor3){
	int Menor;
	if (Valor1<Valor2 &&Valor1<Valor3)
		Menor=Valor1;
	else
		if (Valor2<Valor1 &&Valor2<Valor3)
			Menor=Valor2;
		else
			Menor=Valor3;
	return Menor;
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	int Valor1,Valor2,Valor3;
	printf("Número 1 :");scanf("%d",&Valor1);
	printf("Número 2 :");scanf("%d",&Valor2);
	printf("Número 3 :");scanf("%d",&Valor3);
	printf("Maior número:%d\n",Funcao_Maior(Valor1,Valor2,Valor3));
	printf("Menor número:%d",Funcao_Menor(Valor1,Valor2,Valor3));
}

//Questão 8
typedef char String[100];
float DESCONTO(float Valor1, float Valor2){
	float Descontado;
	Descontado = Valor1 * (1-(Valor2/100));
	return Descontado;
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	String ProdutosDescricao[5];
	float Produto[5],ProdutoDesconto[5],Percentual=0,Total=0,TotalDesconto=0,Diferenca=0;
	int i;
	for(i=0;i<5;i++){
		printf("\t%io Produto\n",i+1);
		fflush(stdin);
		printf("Produto:");gets(ProdutosDescricao[i]);
		printf("Preço:");scanf("%f",&Produto[i]);
		
	}
	printf("\nPercentual de desconto:\n");scanf("%f",&Percentual);
	for(i=0;i<5;i++){
		Total=Total+Produto[i];
		ProdutoDesconto[i]=DESCONTO(Produto[i],Percentual);
		TotalDesconto = TotalDesconto+ProdutoDesconto[i];
	}
	Diferenca=Total-TotalDesconto;
	printf("Total dos produtos sem desconto:%f\n\n",Total);
	printf("Preços com desconto:\n\n");
	for(i=0;i<5;i++){
		printf("%s : %.2f\n",ProdutosDescricao[i],ProdutoDesconto[i]);
	}
	printf("\nTotal dos produtos com desconto:%.2f\n",TotalDesconto);
	printf("Diferença %i\n",Diferenca);	
}
//Questão 9
float Validacao(float Gasto){
	int FormaPG,flag=0;
	float TotalPagar;
	printf("\n\nA vista com 10%% de desconto\n");
	printf("2 vezes (preço da etiqueta)\n");
	printf("3 vezes com 3%% de juros (somente para compras acima de R$ 100,00)\n");
	do{
	flag=0;
	printf("\nForma de pagamento:");scanf("%i",&FormaPG);
	if((FormaPG==3 && Gasto>100) || FormaPG==1 || FormaPG==2)
		return FormaPG;
	else
		{
			flag=1;
			printf("\nOpção de pagamento inválida ! \nInforme novamente\n");
		}
	}while(flag==1);
}
float TotalCompra(float Gasto, int FormaPG){
	float TotalPagar;
	switch(FormaPG){
	case 1:
		TotalPagar=Gasto*0.90;
		break;
	case 2:
		TotalPagar=Gasto;
		break;
	case 3:
		TotalPagar=Gasto+(Gasto*0.03);
		break;
	 }
	 return TotalPagar;
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	float Gasto,TotalPagar;
	int i,FormaPG,flag=0;
	printf("Total da compra:");scanf("%f",&Gasto);
	printf("Total da compra %f\n",TotalCompra(Gasto,Validacao(Gasto)));
}
//Questão 10
float Soma(float Valor1,float Valor2){
	float Resultado;
	Resultado = Valor1+Valor2;
	return Resultado;
}
float Subtr(float Valor1,float Valor2){
	float Resultado;
	Resultado = Valor1-Valor2;
	return Resultado;
}
float Mult(float Valor1,float Valor2){
	float Resultado;
	Resultado = Valor1*Valor2;
	return Resultado;
}
float Div(float Valor1,float Valor2){
	float Resultado;
	Resultado = Valor1/Valor2;
	return Resultado;
}
int main(){
	char Operacao;
	float A,B,Resultado;
	int flag=0;
	scanf("%f",&A);
	//Fazer a verificacao do DO apenas no scanf do operador, e depois jogar pro switch case

	do{
		flag=0;
		scanf("%c",&Operacao)
		switch(Operacao){
			case '+':
				Resultado = Soma(A,B);
				B=Resultado;
				break;
			case '-':
				Resultado = Subtr(A,B);
				B=Resultado;
				break;
			case '*':
				Resultado = Mult(A,B);
				B=Resultado;
				break;
			case '/':
				Resultado = Div(A,B);
				B=Resultado;
				break;
	
				break;
		}
	}while(flag==1);
}
*/
