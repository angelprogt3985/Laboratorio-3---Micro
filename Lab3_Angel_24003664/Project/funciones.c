#include "funciones.h"

int myGCD(const char *set) {
    int numeros[20];
    int count = 0;
    const char *p = set;

    while(*p != '\0'){

        while(*p == ' ' || *p == ','){
            p++;
            if(*p == '\0'){
                break;
            }
        }
        int valor = 0;
        int negativo = 0;
        if(*p == '-') {
            negativo = 1;
        }
        while(*p >= '0' && *p <= '9') {
            valor = valor * 10 + (*p - '0');
            p++;
        }
        if(negativo == 1) {
            valor = -valor;
        }
        numeros[count] = valor;
        count++;
    }

    int result = numeros[0];
    for (int i = 1; i < count; i++) { 
        if (result < 0){
            result = -result;
        }
        if (numeros[i] < 0) {
            numeros[i] = -numeros[i];
        } 
        while (numeros[i] != 0) {
            int t = numeros[i];
            numeros[i] = result % numeros[i];
            result = t;
        }
    }
    return result;
}


void myCombinations(int n, const char *set, char *comb) {
    char elements[5][20];
    int total = 0;
    int pos = 0;

    const char *p = set;
    const char **pp = &p;

    while (**pp != '{' && **pp != '\0') {
        (*pp)++;
    }
    if (**pp == '{') {
        (*pp)++;
    }

    while (**pp != '}' && **pp != '\0') {
        while (**pp == ' ' || **pp == ',') {
            (*pp)++;
        }
        if (**pp == '}' || **pp == '\0') {
            break;
        }

        int idx = 0;
        while (**pp != ',' && **pp != '}' && **pp != '\0') {
            if (**pp != ' ') {
                elements[total][idx] = **pp;
                idx++;
            }
            (*pp)++;
        }
        elements[total][idx] = '\0';
        total++;
    }

    if (n == 0) {
        comb[pos] = '{';
        pos++;
        comb[pos] = '}';
        pos++;
        comb[pos] = '\0';
        return;
    }

    if (n > total) {
        comb[pos] = '\0';
        return;
    }

    int index[5];
    for (int i = 0; i < n; i++) {
        index[i] = i;
    }

    int first = 1;
    int done = 0;

    while (!done) {
        if (!first) {
            comb[pos] = ',';
            pos++;
            comb[pos] = ' ';
            pos++;
        }
        first = 0;

        comb[pos] = '{';
        pos++;

        for (int i = 0; i < n; i++) {
            if (i > 0) {
                comb[pos] = ',';
                pos++;
                comb[pos] = ' ';
                pos++;
            }
            for (int c = 0; elements[index[i]][c] != '\0'; c++) {
                comb[pos] = elements[index[i]][c];
                pos++;
            }
        }

        comb[pos] = '}';
        pos++;

        int i = n - 1;
        while (i >= 0 && index[i] == total - n + i) {
            i--;
        }

        if (i < 0) {
            done = 1;
        } else {
            index[i]++;
            for (int j = i + 1; j < n; j++) {
                index[j] = index[j - 1] + 1;
            }
        }
    }

    comb[pos] = '\0';
}