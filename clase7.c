#include <stdio.h>

int main(void) {
    char p[100], x;
    char *e = p;
    char *a = p;

    printf("Escribe una palabra terminada en punto: ");
    fgets(p, 100, stdin);

    while (*a != '.' && *a != '\0') {
        a++;
    }

    if (*a == '\0') {
        printf("Falta el punto final.\n");
        return 1;
    }

    *a = '\0';
    if (a > p) {
        a--;
    }

    while (e < a) {
        x = *e;
        if (x != *a) {
            printf("No es palindroma.\n");
            return 0;
        }
        e++;
        a--;
    }

    printf("Es palindroma.\n");
    return 0;
}