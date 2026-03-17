#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main(){
	srand(time(NULL));
	double valeur_a_payer = (double)(rand() % 50000) / 100.0; 
	double valeur_donne = 0;
	printf("Montant a payer: Rs %.2f\n", valeur_a_payer);

	do{
		printf("Entrez la valeur que vous allez payer(en Rs) : ");
		scanf("%lf",&valeur_donne);
		if(valeur_donne < valeur_a_payer){
			printf("Somme insuffisant. Veuillez au moins donner Rs %.2f\n",valeur_a_payer);
		}
		else 
			printf("OK la somme est suffisant. Veuillez patienter\n");
	}while(valeur_donne < valeur_a_payer);
	return 0;
}
