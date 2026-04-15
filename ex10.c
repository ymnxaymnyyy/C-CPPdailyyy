#include <stdio.h>
#include <stdlib.h>

struct Etudiant {
    char nom[50];
    int id;
    float moyenne;
};

int main() {
    int n, searchId, found = 0;

    scanf("%d", &n);

    struct Etudiant *tab = malloc(n * sizeof(struct Etudiant));
    if (tab == NULL) return 1;

    for (int i = 0; i < n; i++) {
        scanf("%s %d %f", tab[i].nom, &tab[i].id, &tab[i].moyenne);
    }

    scanf("%d", &searchId);

    for (int i = 0; i < n; i++) {
        if (tab[i].id == searchId) {
            printf("%s %d %.2f\n", tab[i].nom, tab[i].id, tab[i].moyenne);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Etudiant non trouve\n");
    }

    free(tab);
    return 0;
}