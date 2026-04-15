#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};
struct Node* initialiserListe() {
    return NULL;
}
int main() {
    struct Node* tete;

    tete = initialiserListe();

    if (tete == NULL) {
        printf("La liste est vide.\n");
    }

    return 0;
}