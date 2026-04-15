#include <stdio.h>
#include <stdlib.h>

struct Etudiant {
    char nom[50];
    int id;
    float moyenne;
};

int main() {
    int n;
    scanf("%d", &n);

    struct Etudiant *tab = malloc(n * sizeof(struct Etudiant));
    if (tab == NULL) return 1;

    for (int i = 0; i < n; i++) {
        scanf("%s %d %f", tab[i].nom, &tab[i].id, &tab[i].moyenne);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (tab[j].moyenne < tab[j + 1].moyenne) {
                struct Etudiant temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s %d %.2f\n", tab[i].nom, tab[i].id, tab[i].moyenne);
    }

    free(tab);
    return 0;
}