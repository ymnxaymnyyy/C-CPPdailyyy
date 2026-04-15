#include <stdio.h>
#include <stdlib.h>

struct etudiant
{
    char nom[50];
    int id;
    float moyenne;
};
int main()
{
    struct etudiant etu = {"aymane ", 400, 16.09};
    struct etudiant *ptr = &etu;
    printf("nom %s \n", ptr->nom);
    printf("id %d \n", ptr->id);
    printf("moyenne %.2f \n", ptr->moyenne);
    return 0;
}
