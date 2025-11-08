#include <stdio.h>
int main()
{
	int num;
	int somma=0;
	int cont=0;
	float media=0.0;
	do {
		printf("Inserisci il numero: ");
		scanf("%d", &num);
		if(num!=0)
		{
			cont++;
		}
		somma+=num;
	} while (num!=0);
	media=(float)somma/cont;
	printf("La media e %f \n", media);
	return 0;
}
