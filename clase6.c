#include <stdio.h>

int main(void) {
    char a[100] = {0};

    printf("Ingresa una cadena: ");
    if (fgets(a, sizeof(a), stdin) == NULL) {
        return 1;
    }

    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] >= 'a' && a[i] <= 'z') {
            a[i] = a[i] - 32;
        } else if (a[i] >= 'A' && a[i] <= 'Z') {
            a[i] = a[i] + 32;
        }
    }

    printf("%s", a);
    return 0;
}