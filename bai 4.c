#include <stdio.h>

int main() {
    char str[100], ch;
    int i, j;
    
    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);  
    
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &ch);  
    
    i = 0;
    j = 0;
    
    while (str[i] != '\0') {
        if (str[i] != ch) {
            str[j] = str[i]; 
            j++;
        }
        i++;
    }
    str[j] = '\0'; 
    
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);
    
    return 0;
}
