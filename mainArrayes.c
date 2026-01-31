#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "arrayFunctions.h"
#define MAXDIM 15

int main() {

    int vett[MAXDIM];
    int mtx[MAXDIM][MAXDIM];
    int pos[MAXDIM];
    /* int i, startValue, inizio, fine; */
    int i, j, k, conta;
    unsigned long long n;
    int MINVALUE, MAXVALUE;
    float media;

    srand(time(NULL));
    MINVALUE = 1;
    MAXVALUE = 10;

    /*
    Carica il vettore da un valore iniziale a scalare fino all'ultimo elemento
    startValue = MAXDIM;
    for( i = 0; i < MAXDIM; i++ ) {
        vett[i] = startValue - i;
    }
    */

    caricaCasuale(vett,MINVALUE,MAXVALUE,MAXDIM);
    caricaCasualeMatrix(mtx,MINVALUE,MAXVALUE,MAXDIM,MAXDIM);
    stampa(vett,MAXDIM);
    stampaMatrix((int*)mtx,MAXDIM,MAXDIM);
    boxedPrintMatrix((int*)mtx,MAXDIM,MAXDIM);


    media = mediaVettore(vett,MAXDIM);
    printf("La media degli elementi nel vettore e' %.2f\n\n", media);

    printf("Il vettore:\n");
    boxedPrint(vett,MAXDIM);

    printf("Per favore, inserisca un numero intero: ");
    scanf("%llu", &n);

    printf("Il numero inserito e': %llu\n", n );
    printf("Il numero di cifre di %llu e': %d\n", n, contaCifre(n));

    cercaPosizioni((int)n,vett,pos,&conta,MAXDIM);

    printf("Ci sono state %d occorrenze di %llu nel vettore.\n",conta,n);
    printf("Il vettore delle posizioni delle occorrenze del valore %llu:\n",n);
    boxedPrint(pos,MAXDIM);

    printf("Il vettore:\n");
    boxedPrint(vett,MAXDIM);
    contaFrequenze(vett,MAXDIM);

    printf("\nArrivederci e grazie!\n");
    return 0;
}