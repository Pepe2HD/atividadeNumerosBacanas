#include "ListaBacana.h"
#include <stdio.h>

int main()
{
    ListaBanana *l = criarLista();
    calcularLista(l, 312);
    printarLista(l);

    return 0;
}