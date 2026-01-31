#ifndef ARRAYES_ARRAYFUNCTIONS_H
#define ARRAYES_ARRAYFUNCTIONS_H

    // --- STAMPE ---
    void stampa(int* vett, int n);
void stampaMatrix(int* matrix, int N, int M);
void stampaParziale(int* vett, int startIndex, int endIndex);
void stampaFinoA(int* vett, int endIndex);
void boxedPrint(int* vett, int N);
void boxedPrintMatrix(int* matrix, int N, int M);

// --- CARICAMENTO ---
void caricaCasuale(int* vett, int MIN, int MAX, int N);
void caricaCasualeMatrix(int* matrix, int MIN, int MAX, int N, int M);

// --- ANALISI E STATISTICHE ---
float mediaVettore(int* vett, int N);
int max(int* vett, int N);
int min(int* vett, int N);
int maxabs(int* vett, int N);
int maxabsMatrix(int* matrix, int N, int M); // Corretto da int*[] a int*
int contaCifre(unsigned long long num);
void contaFrequenze(int* vett, int N);

// --- RICERCA ---
int cerca(int num, int* vett, int N);
int contaOccorrenze(int num, int* vett, int N);
void cercaPosizioni(int num, int* vett, int* pos, int* cont, int N);
int cercaNegativo(int* vett, int N);
int cercaNegativoMatrix(int* matrix, int N, int M);

#endif //ARRAYES_ARRAYFUNCTIONS_H