#include <stdio.h>
#include <stdlib.h>

struct Etudiant {
    char nom[50];
    int id;
    float moyenne;
};

int main() {
    int n;

    printf("Donner le nombre d'etudiants: ");
    scanf("%d", &n);

    struct Etudiant *tab = (struct Etudiant*) malloc(n * sizeof(struct Etudiant));

    if (tab == NULL) return 1;

    for (int i = 0; i < n; i++) {
        printf("Etudiant %d\n", i + 1);
        printf("Nom: ");
        scanf("%s", tab[i].nom);
        printf("ID: ");
        scanf("%d", &tab[i].id);
        printf("Moyenne: ");
        scanf("%f", &tab[i].moyenne);
    }

    for (int i = 0; i < n; i++) {
        printf("\nNom: %s\n", tab[i].nom);
        printf("ID: %d\n", tab[i].id);
        printf("Moyenne: %.2f\n", tab[i].moyenne);
    }

    free(tab);

    return 0;
}