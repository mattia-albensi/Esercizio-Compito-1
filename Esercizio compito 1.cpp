#include <stdio.h>
int main(){
	int n;
	int somma = 0;
	int calcolo = 0;
	
	int massimo = 0;
	int minimo  = 0;
	
	int pari = 0;
	int dispari =0;
	
	printf("\n----SOMMA,MEDIA,MASSIMO E MINIMO,PARI E DISPARI----\n");
	
	while(1){
		printf("Insersci un numero :");
		printf("Inserendo 0 si termina l'esecuzione':");
	if (scanf("%d",&n) != 1){
		printf("Hai inserito 0,termine del programma");
		break ;
	}
	if (n==0){
		break;
	} 	
	 calcolo++;
        somma += n;

        if (calcolo == 1) {
            massimo = n;
            minimo = n;
    } else {
            if (n > massimo) {
                massimo = n;
            }
            if (n < minimo) {
                minimo = n;
            }
    }
        if (n % 2 == 0) {
            pari++;
        	} else {
            dispari++;
        	}
	}
	
		printf("\n-----RISULTATI-----\n");
		
		 if (calcolo > 0) {
        float media = (float)somma / calcolo;
        
        printf(" Numeri inseriti: %d\n", calcolo );
        printf(" Somma: %d\n", somma);
        printf(" Media: %f\n", media);
        printf(" Massimo: %d\n", massimo);
        printf(" Minimo: %d\n", minimo);
        printf(" Numeri Pari: %d\n", pari);
        printf(" Numeri Dispari: %d\n", dispari);
    } 	else {
        printf("Nessun numero inserito per il calcolo delle statistiche.\n");
    }
	
	return 0;
	
}
