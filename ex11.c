#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *node = (struct Node*) malloc(sizeof(struct Node));

    if (node == NULL) return 1;

    node->data = 10;
    node->next = NULL;

    printf("Data: %d\n", node->data);

    free(node);
    return 0;
}