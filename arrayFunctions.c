//
// Created by gnoni on 27/01/2024.
//

#include "arrayFunctions.h"
#include <stdio.h>
#include <stdlib.h>
#define UL 201          // ╔
#define LL 205          // ═
#define TT 203          // ╦
#define UR 187          // ╗
#define BL 200          // ╚
#define UT 202          // ╩
#define LT 204          // ╠
#define CT 206          // ╬
#define RT 185          // ╣
#define BR 188          // ╝


void stampa(int* vett, int n) {
    int i;
    for( i = 0; i < n; i++ ) {
        printf("%d ",vett[i]);
    }
    printf("\n\n");

}

void stampaMatrix(int *matrix, int N, int M) {
    int i, j;
    for( i = 0; i < N; i++ ) {
        for( j = 0; j < M; j++ )
            printf("%d ", *((matrix+i*M) + j));
    }
    printf("\n\n");
}

void stampaParziale(int* vett, int startIndex, int endIndex) {
    int i;
    for( i = startIndex; i < endIndex; i++ ) {
        printf("%d ",vett[i]);
    }
    printf("\n\n");
}

void stampaFinoA(int* vett, int endIndex) {
    int i;
    for( i = 0; i < endIndex; i++ ) {
        printf("%d ",vett[i]);
    }
    printf("\n\n");
}

void caricaCasuale(int* vett,int MIN, int MAX, int N) {
    int i;
    for(i=0; i<N; i++) {
        vett[i] = rand() % ( MAX - MIN + 1 ) + MIN;
    }
}

void caricaCasualeMatrix(int matrix[], int MIN, int MAX, int N, int M) {
    int i,j;
    for(i = 0; i < N; i++) {
        for( j = 0; j < M; j++ ) {
            *((matrix+i*M) + j) = rand() % ( MAX - MIN + 1 ) + MIN;
        }
    }
}

float mediaVettore(int* vett, int N) {
    int i;
    float media, somma;

    somma = 0;
    for( i = 0; i < N; i++ ) {
        somma += (float)vett[i];
    }
    media = somma / (float)N;
    return media;
}

void boxedPrint(int* vett, int N) {
    int i,j;
    int ns = contaCifre(maxabs(vett, N ) ) + 2;       // Il numero di cifre va aumentato di 2
                                                                // perché ci sono due spazi vuoti nella stampa;
                                                                // uno prima e uno dopo il valore numerico.

    if( cercaNegativo( vett, N ) == 1 )     // Se ci sono valori negativi devo incrementare il numero di posizioni
        ns++;

    for( i = 0; i < N; i++ ) {
        if( i == 0 ) {
            printf("%c", 201 );             // ╔

            for( j = 0; j < ns; j++) {
                printf("%c", 205 );         // ═
            }
            if( N > 1 )
                printf("%c", 203 );         // ╦
            else
                printf("%c", 187 );         // ╗
        }
        else if( i < ( N - 1 ) ) {
                for( j = 0; j < ns; j++ ) {
                    printf("%c", 205 );     // ═
                }
                printf("%c", 203 );         // ╦
        }
        else {
            for( j = 0; j < ns; j++ ) {
                printf("%c", 205 );         // ═
            }
            printf("%c", 187 );             // ╗
        }
    }
    printf("\n");

    // STAMPO LA RIGA CON I VALORI NUMERICI
    for( i = 0; i < N; i++ ) {
        printf("%c ", 186 );                // ║
        printf("%*d ", ns - 2, vett[i] );
        if( i == ( N - 1 ) )
            printf("%c", 186 );             // ║
    }
    printf("\n");

    // STAMPO LA PARTE INFERIORE
    for( i = 0; i < N; i++ ) {
        if( i == 0 ) {
            printf("%c", 200 );             // ╚
            for( j = 0; j < ns; j++ ) {
                printf("%c", 205 );         // ═
            }
            if( N > 1 )
                printf("%c", 202 );         // ╩
            else
                printf("%c", 188 );         // ╝
        }
        else if( i < ( N - 1 ) ) {
            for( j = 0; j < ns; j++ ) {
                printf("%c", 205 );         // ═
            }
            printf("%c", 202 );             // ╩
        }
        else {
            for( j = 0; j < ns; j++ ) {
                printf("%c", 205 );         // ═
            }
            printf("%c", 188 );             // ╝
        }
    }
    printf("\n\n");
}

void boxedPrintMatrix(int* matrix, int N, int M) {
    int i, j, k;

    // Calcolo ingombro basato sul valore assoluto massimo
    int ns = contaCifre(maxabsMatrix(matrix, N, M)) + 2;
    if (cercaNegativoMatrix(matrix, N, M)) ns++;

    // --- CICLO RIGHE MATRICE ---
    for (i = 0; i < N; i++) {

        // 1. BORDO SUPERIORE (Solo per la prima riga o divisori)
        if (i == 0) {
            printf("%c", UL); // ╔
            for (j = 0; j < M; j++) {
                for (k = 0; k < ns; k++) printf("%c", LL); // ═
                if (j < M - 1) printf("%c", TT); // ╦
            }
            printf("%c\n", UR); // ╗
        }

        // 2. RIGA VALORI
        for (j = 0; j < M; j++) {
            printf("%c ", 186); // ║
            // Offset: matrix + i*M + j
            printf("%*d ", ns - 2, *(matrix + i * M + j));
        }
        printf("%c\n", 186); // ║

        // 3. DIVISORE O BORDO INFERIORE
        if (i < N - 1) {
            printf("%c", LT); // ╠
            for (j = 0; j < M; j++) {
                for (k = 0; k < ns; k++) printf("%c", LL); // ═
                if (j < M - 1) printf("%c", CT); // ╬
            }
            printf("%c\n", RT); // ╣
        } else {
            printf("%c", BL); // ╚
            for (j = 0; j < M; j++) {
                for (k = 0; k < ns; k++) printf("%c", LL); // ═
                if (j < M - 1) printf("%c", UT); // ╩
            }
            printf("%c\n", BR); // ╝
        }
    }
}


int max(int* vett, int N) {
    int i;
    int max = vett[0];
    for( i = 1; i < N; i++ ) {
        if ( vett[i] > max )
            max = vett[i];
    }
    return max;
}
int min(int* vett, int N) {
    int i;
    int min = vett[0];
    for( i = 1; i < N; i++ ) {
        if ( vett[i] < min )
            min = vett[i];
    }
    return min;
}

int maxabs(int* vett, int N) {
    int i;
    int max = abs(vett[0]);
    for( i = 1; i < N; i++ ) {
        if ( abs(vett[i]) > max )
            max = abs(vett[i]);
    }
    return max;
}

int maxabsMatrix(int* matrix, int N, int M) {
    int i, j;
    int massimo = abs(*matrix); // Primo elemento
    for (i = 0; i < N; i++) {
        for (j = 0; j < M; j++) { // CORRETTO j < M
            int val = abs(*(matrix + i * M + j));
            if (val > massimo) massimo = val;
        }
    }
    return massimo;
}

int contaCifre(unsigned long long num) {
    int cont = 0;
    if ( num == 0 )
        return ( cont + 1 );
    while( num > 0 ) {
        num = ( num / 10 );
        cont++;
    }
    return cont;
}

int cerca(int num, int* vett, int N) {
    int i,trovato;
    i = 0;
    trovato = 0;
    while( ( i < N ) && ( trovato == 0 ) ) {
        if( vett[i] == num )
            trovato = 1;
        i++;
    }
    return trovato;
}

int contaOccorrenze(int num, int* vett, int N) {
    int i, cont;
    cont = 0;
    for( i = 0; i < N; i++ ) {
        if( vett[i] == num )
            cont++;
    }
    return cont;
}

void cercaPosizioni(int num, int* vett, int* pos, int* cont, int N) {
    int i, j;
    *cont = 0;
    for( i = 0; i < N; i++ ) {
        pos[i] = -1;
    }
    j = 0;
    for( i = 0; i < N; i++ ) {
        if( vett[i] == num ) {
            pos[j] = i;
            (*cont)++;
            j++;
        }
    }
}

int cercaNegativo(int* vett, int N) {
    int i;
    i = 0;
    while ( ( i < N ) && ( vett[i] >= 0 ) ) {
        i++;
    }
    if( i == N )
        return 0;
    return 1;
}

int cercaNegativoMatrix(int* matrix, int N, int M) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < M; j++) {
            if (*(matrix + i * M + j) < 0) return 1; // Trovato!
        }
    }
    return 0; // Nessun negativo
}

void contaFrequenze(int* vett, int N) {
    int i, j, count;
    // Usiamo un array di supporto per segnare gli elementi già processati
    // In C standard, se N non è costante, meglio allocarlo dinamicamente o usare un VLA
    int visitato[N];

    for (i = 0; i < N; i++) {
        visitato[i] = 0;
    }

    printf("--- ANALISI FREQUENZE ---\n");

    for (i = 0; i < N; i++) {
        // Se l'elemento in posizione i non è ancora stato conteggiato
        if (visitato[i] == 0) {
            count = 1;
            // Cerchiamo lo stesso valore nel resto dell'array
            for (j = i + 1; j < N; j++) {
                if (vett[i] == vett[j]) {
                    visitato[j] = 1; // Segnamo come visitato per non riprocessarlo
                    count++;
                }
            }
            // Stampiamo il risultato per il valore unico trovato
            printf("Valore %*d -> Occorrenze: %d\n", 4, vett[i], count);
        }
    }
    printf("-------------------------\n\n");
}