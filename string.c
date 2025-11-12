#include <stdio.h>
int tamstring(char s[]) {
    if (s[0] == '\0') return 0;         
    return 1 + tamstring(s + 1);
}
int main() {
    char texto[] = "Recursao";
    printf("Tamanho: %d\n", tamstring(texto));
    return 0;
}
