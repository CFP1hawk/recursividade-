#include <stdio.h>
int caract(char c, char s[]) {
    if (s[0] == '\0') return 0;                     
    return (s[0] == c) + caract(c, s + 1);       
}
int main() {
    char texto[] = "banana";
    char busca = 'a';
    printf("O caractere '%c' ocorre %d vezes.\n", busca, caract(busca, texto));
    return 0;
}
