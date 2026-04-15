#include <stdio.h>
 
typedef struct
{
    char nom[50];
    int id;
    float moyenne;
}Etudient;

float modifier(float *e){
    return *e=18.1;

}

int main(void){
    Etudient etudient = {"ait badda", 123, 12.2};
    printf("moyenne: %.2f", etudient.moyenne);
    modifier(&etudient.moyenne);
    printf("\nnew moyenne: %.2f", etudient.moyenne);
}

