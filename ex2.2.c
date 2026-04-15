#include <stdio.h>
#include <stdlib.h>
typedef struct noeud {
    int d ;
    struct noeud *suivant; 
}noeud;
int main (){
    noeud *tete;
    noeud *first;
    first = (noeud*)malloc(sizeof(noeud));
    tete=first;
    first->d=5;
    printf("%d",tete->d);
    return 0;
}
