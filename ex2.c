#include <stdio.h>

struct etudiant {
    int id;
    char nom[20];
    float moyenne;
};

int main() {

    struct etudiant e;

    printf("Donner l'id : ");
    scanf("%d", &e.id);

    printf("Donner le nom : ");
    scanf("%s", e.nom);

    printf("Donner la moyenne : ");
    scanf("%f", &e.moyenne);


    printf("\n--- Informations de l'etudiant ---\n");
    printf("ID : %d\n", e.id);
    printf("Nom : %s\n", e.nom);
    printf("Moyenne : %.2f\n", e.moyenne);

    return 0;
}