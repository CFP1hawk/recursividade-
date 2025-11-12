#include <stdio.h>
#include <string.h>
void reverse(char s[]) {
    int n = strlen(s);
    if (n <= 1) return;                 
    
    char temp = s[0];                  
    s[0] = s[n - 1];                    
    s[n - 1] = '\0';                    
    reverse(s + 1);                     
    s[n - 1] = temp;  
}
int main() {
    char texto[] = "recursao";
    reverse(texto);
    printf("Reverso: %s\n", texto);
    return 0;
}