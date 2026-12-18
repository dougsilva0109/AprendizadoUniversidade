

int main(){
	int Frodo,A,B,N,TesteInfinidade,Segundos;
	scanf("%i %i %i",&N,&A,&B);
	Frodo = 1;
	while(Frodo!=N)
	{
		Segundos++;
		if (Frodo<N)
			if((Frodo%2)==0)
				Frodo = Frodo + A;
			else
				Frodo = Frodo + B;
		else
			if(Frodo>N)
			{
				if((Frodo%2)==0)
					Frodo = Frodo - A;
				else
					Frodo = Frodo - B;
				if(Frodo)
			}
	
	
	
	
	
	}
}
