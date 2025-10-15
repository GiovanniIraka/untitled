#include <stdio.h>
#include <stdlib.h>

char* duplicate(const char* str) {
    if (str == NULL) {
        return NULL;
    }


    int len = 0;
    while (str[len] != '\0') {
        len++;
    }


    char* copy = (char*) malloc((len + 1) * sizeof(char));
    if (copy == NULL) {
        return NULL;
    }


    for (int i = 0; i <= len; i++) {
        copy[i] = str[i];
    }

    return copy;
}

int main(void) {
    char *stringa = (char *) malloc(100 * sizeof(char));
    if (stringa == NULL) {
        free(stringa);
        return 1;
    }

    printf("Inserisci una stringa: ");
    if (fgets(stringa, 100, stdin) == NULL) {
        free(stringa);
        return 1;
    }


    char *copia = duplicate(stringa);
    if (copia == NULL) {
        printf("Errore allocazione memoria per la copia\n");
        free(stringa);
        return 1;
    }

    printf("Copia della stringa: %s\n", copia);

    free(stringa);
    free(copia);
    return 0;
}
