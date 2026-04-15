#include <stdio.h>

struct Date {
    int jour;
    int mois;
    int annee;
};

struct Etudiant {
    char nom[50];
    int id;
    float moyenne;
    struct Date date_naissance;
};

int main() {
    struct Etudiant e = {
        "Aymane",
        1,
        15.75,
        {10, 4, 2005}
    };

    printf("Nom: %s\n", e.nom);
    printf("ID: %d\n", e.id);
    printf("Moyenne: %.2f\n", e.moyenne);
    printf("Date: %d/%d/%d\n",
           e.date_naissance.jour,
           e.date_naissance.mois,
           e.date_naissance.annee);

    return 0;
}