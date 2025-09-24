typedef struct _no {
    int passo;
    int noInt;
    struct _no *proxNo;
} IntBacana;


typedef struct _inicio {
    IntBacana *inicio;
} ListaBanana;


IntBacana* criarInteiro(int passo, int noInt);
ListaBanana* criarLista();
void inserirLista(ListaBanana *l, int passo, int noInt);
void calcularLista(ListaBanana *l, int num);
void printarLista(ListaBanana *l);