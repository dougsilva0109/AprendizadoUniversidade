#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

//Não usar vetores

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	float Prod1_Qtd,Prod1_Preco;
	float Prod2_Qtd,Prod2_Preco;
	float Prod3_Qtd,Prod3_Preco;
	float Prod4_Qtd,Prod4_Preco;
	float Prod5_Qtd,Prod5_Preco;
	float Prod6_Qtd,Prod6_Preco;
	float Prod7_Qtd,Prod7_Preco;
	float Prod8_Qtd,Prod8_Preco;
	float Prod9_Qtd,Prod9_Preco;
	float Prod10_Qtd,Prod10_Preco;
	float Total;
	
//Blocos de comando pra produtos
	
	printf("Digite a quantidade e o valor unitário do produto 1:");
	scanf("%f %f",&Prod1_Qtd,&Prod1_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 2:");
	scanf("%f %f",&Prod2_Qtd,&Prod2_Preco);
	system("pause");
	system("cls");

	printf("Digite a quantidade e o valor unitário do produto 3:");
	scanf("%f %f",&Prod3_Qtd,&Prod3_Preco);
	system("pause");
	system("cls");

	printf("Digite a quantidade e o valor unitário do produto 4:");
	scanf("%f %f",&Prod4_Qtd,&Prod4_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 5:");
	scanf("%f %f",&Prod5_Qtd,&Prod5_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 6:");
	scanf("%f %f",&Prod6_Qtd,&Prod6_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 7:");
	scanf("%f %f",&Prod7_Qtd,&Prod7_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 8:");
	scanf("%f %f",&Prod8_Qtd,&Prod8_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 9:");
	scanf("%f %f",&Prod9_Qtd,&Prod9_Preco);
	system("pause");
	system("cls");
	
	printf("Digite a quantidade e o valor unitário do produto 10:");
	scanf("%f %f",&Prod10_Qtd,&Prod10_Preco);
	system("pause");
	system("cls");
	
	Total=Prod1_Qtd*Prod1_Preco+Prod2_Qtd*Prod2_Preco+Prod3_Qtd*Prod3_Preco+Prod4_Qtd*Prod4_Preco+Prod5_Qtd*Prod5_Preco+Prod6_Qtd*Prod6_Preco+Prod7_Qtd*Prod7_Preco+Prod8_Qtd*Prod8_Preco+Prod9_Qtd*Prod9_Preco+Prod10_Qtd*Prod10_Preco;

	//Bloco UI
	
	printf("Total da compra:%.2f\nProdutos acima de 5 unidades:\n\n",Total);
	
	if(Prod1_Qtd>5)
		printf("Produto 1:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod1_Qtd,Prod1_Preco);
	if(Prod2_Qtd>5)
		printf("Produto 2:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod2_Qtd,Prod2_Preco);
	if(Prod3_Qtd>5)
		printf("Produto 3:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod3_Qtd,Prod3_Preco);
	if(Prod4_Qtd>5)
		printf("Produto 4:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod4_Qtd,Prod4_Preco);
	if(Prod5_Qtd>5)
		printf("Produto 5:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod5_Qtd,Prod5_Preco);
	if(Prod6_Qtd>5)
		printf("Produto 6:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod6_Qtd,Prod6_Preco);
	if(Prod7_Qtd>5)
		printf("Produto 7:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod7_Qtd,Prod7_Preco);
	if(Prod8_Qtd>5)
		printf("Produto 8:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod8_Qtd,Prod8_Preco);
	if(Prod9_Qtd>5)
		printf("Produto 9:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod9_Qtd,Prod9_Preco);
	if(Prod10_Qtd>5)
		printf("Produto 10:\nQuantidade:%.f Valor Unitário:%.2f\n\n",Prod10_Qtd,Prod10_Preco);


						
}
