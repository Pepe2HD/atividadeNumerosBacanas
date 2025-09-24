#include "ListaBacana.h"
#include <stdlib.h>
#include <stdio.h>

IntBacana* criarInteiro(int passo, int noInt) {
    IntBacana *intB = malloc(sizeof(IntBacana));
    
    if(intB == NULL) {
        printf("\nNão foi possivel iniciar o inteiro!");
        return NULL;  
    } 

    intB->passo = passo;
    intB->noInt = noInt;
    intB->proxNo = NULL;
    
    return intB;  
}



ListaBanana* criarLista() {
    ListaBanana *l = malloc(sizeof(ListaBanana));
    
    if(l == NULL) {
        printf("\nNão foi possivel iniciar a lista");
        return NULL;
    }
    
    l->inicio = NULL;
    
    return l;
}

void inserirLista(ListaBanana *l, int passo, int noInt) {
    IntBacana* intB = criarInteiro(passo, noInt);
    
    if(l->inicio == NULL) {
        l->inicio = intB;
    } else {
        IntBacana *aux = l->inicio;
        while(aux->proxNo != NULL) {
            aux = aux->proxNo;
        }
        
        aux->proxNo = intB;
    }
}

void calcularLista(ListaBanana *l, int num) {
    int cont = 1;
    
    while(num >= 10) {
        int atual = 0; 
        inserirLista(l, cont, num);
        while(num > 0) {
            int d = num % 10;
            
            atual = atual + (d*d);
            num = num/10;
        }
        
        num = atual;
        
        cont = cont + 1;
    }
    
    inserirLista(l, cont, num);
}

void printarLista(ListaBanana *l) {
    IntBacana *aux = l->inicio;
    while(aux->proxNo != NULL) {
        printf("%d, ", aux->noInt);
        aux = aux->proxNo;
    }
    
    if(aux->noInt == 1) {
        printf("%d\nBacana", aux->noInt);
    } else {
        printf("%d\nNon bacana", aux->noInt);
    }
      
}









