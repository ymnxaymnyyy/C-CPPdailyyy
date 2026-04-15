#include <stdio.h>
 
typedef struct
{
    char nom[50];
    int id;
    float moyenne;
}Etudient;

void afficheEtudient(Etudient e){
    printf("Name: %s, id: %d, Moyenne: %.2f\n", e.nom, e.id, e.moyenne);

}

int main(void){
    Etudient etudient = {"ait badda", 123, 12.2};
    afficheEtudient(etudient);
}

