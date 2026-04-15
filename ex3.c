#include <stdio.h>

struct etudiant
{
    char nom[50];
    int id;
    float moyenne;
};

int main()
{
    struct etudiant etudiants[3] = {
        {"Aymane", 1, 9.5},
        {"Simo", 2, 16.0},
        {"Sara", 3, 18.55}};

    for (int i = 0; i < 3; i++)
    {
        printf("Etudiant %d:\n", i + 1);
        printf("Nom: %s\n", etudiants[i].nom);
        printf("ID: %d\n", etudiants[i].id);
        printf("Moyenne: %.2f\n\n", etudiants[i].moyenne);
    }

    return 0;
}