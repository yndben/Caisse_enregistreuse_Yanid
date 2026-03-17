#include <stdlib.h>
#include <stdio.h>
#include <time.h>

double calcule_monnaie(double a, double b){
	return b-a;
}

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
	double monnaie = calcule_monnaie(valeur_a_payer, valeur_donne);
    	printf("La monnaie a rendre est de : Rs %.2f\n", monnaie);

	int reste = (int)(monnaie * 100 + 0.5);

	int valeurs[] = {2000, 1000, 500, 100, 50, 20, 5};
    	char *noms[] = {"billet de Rs 2000", "billet de Rs 1000", "billet de Rs 500", "billet de Rs 200",
                    "billet de Rs 100", "billet de Rs 50", "billet de Rs 25", "pièce de Rs 20",
                    "pièce de Rs 10", "pièce de Rs 5", "pièce de Rs 1", "pièce de 50 sous",
                    "pièce de 20 sous", "pièce de 5 sous"};
	int stocks[] = {30, 30, 40, 50, 50, 50, 100};

    	printf("Détail de la monnaie :\n");

    	for (int i = 0; i < 7 ; i++) {
	        int nb = 0;
		while (reste >= valeurs[i] && stocks[i] > 0) {
            		reste -= valeurs[i];
            		stocks[i]--;
        	    	nb++;
        		}
        	if (nb > 0) {
            		printf("- % d x %s\n", nb, noms[i]);
            		reste %= valeurs[i];
			}
	}
	if(reste > 0) {
        	printf("Attention : Impossible de rendre le reste (Rs %.2f) par manque de stock.\n", (double)reste/100.0);
    	}

   
    	printf("\nÉtat final des stocks de billets/pièces :\n");
    	for(int i = 0; i < 7; i++) {
        	printf("%s : %d restant\n", noms[i], stocks[i]);
    	}

	return 0;
}
