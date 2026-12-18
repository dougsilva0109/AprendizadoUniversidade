#include <math.h>
#include <locale.h>
#include <stdio.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	int Entrevistados,Horas,HorasApoio,MenorValor,MaiorValor,UsoLeve,UsoModerado,UsoPesado,UsoIntensivo,Contador;
	UsoLeve = 0;
	UsoModerado = 0;
	UsoPesado = 0;
	UsoIntensivo = 0;
	
	//Bloco validação quantidade
	do{
	printf("Quantas pessoas serão entrevistadas?\n");
	scanf("%i",&Entrevistados);
	if(Entrevistados<=0)
		printf("Quantidade de pessoas deve ser maior que 0 !\n");
	}while(Entrevistados<=0);
	
	//Bloco Horas e Uso
	for(Contador=0;Contador<Entrevistados;Contador++)
		{
			 
			do
			{
				printf("Quantas horas por dia você utiliza as redes sociais?\n");
				scanf("%i",&Horas);
				if(Horas<0 || Horas>24)
					printf("Quantidade de horas deve ser maior ou igual a zero e menor ou igual a 24!\n");
			}while(Horas>24 || Horas<0);
			
			HorasApoio = Horas;
			HorasApoio = Horas;
			
			if(Horas<=1)
				UsoLeve = UsoLeve+1;
			else
				if(Horas<=3 && Horas>1)
					 UsoModerado = UsoModerado+1;
				else
					if(Horas<=6 && Horas>3)
						UsoPesado = UsoPesado + 1;
					else
						 if(Horas>6)
						 UsoIntensivo = UsoIntensivo + 1;
				
			 //Medidor de maior e menor
			 if (Horas>MaiorValor)
				 MaiorValor = HorasApoio;
			 if (Horas<MenorValor)
				 MenorValor = HorasApoio;
		}
		
	//Relatório
	printf("\nUso Leve (Ate 1 hora diaria): O usuario usa as plataformas de forma pontual. O acesso e focado em utilidade ou mensagens rapidas.\nQuantidade registrada:%i\n\n",UsoLeve);
	printf("Uso Moderado (1 a 3 horas diárias): Fica próximo ou abaixo da média global. O tempo engloba momentos de pausa e o consumo é considerado sob controle.\nQuantidade registrada:%i\n\n",UsoModerado);
	printf("Uso Pesado (4 a 6 horas diárias): Alinhado ou acima da média de países altamente conectados como o Brasil. Envolve entretenimento prolongado e consumo passivo de vídeos curtos.\nQuantidade registrada:%i\n\n",UsoPesado);
	printf("Uso Intensivo / Hiperconectado (Mais de 6 horas diárias): Caracteriza uso contínuo que muitas vezes invade o período de descanso e afeta a concentração.\nQuantidade registrada:%i\n\n",UsoIntensivo);
	printf("Menor valor registrado em horas:%i\nMaior valor registrado em horas:%i\n",MenorValor,MaiorValor);
	
		
}
