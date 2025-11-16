#include <stdio.h>

int main() {
    char str[100];
    int i = 0;
    int start = 0, end = 0;
    int max_length = 0;
    int max_start = 0, max_end = 0;

    printf("Nhap chuoi: ");
    scanf("%[^\n]", str);

    while (str[i] != '\0') {
        if (str[i] == ' ') {
            i++;
            continue;
        }
        
        start = i;

        while (str[i] != ' ' && str[i] != '\0') {
            i++;
        }
        end = i - 1;

        int length = end - start + 1;
        
        if (length > max_length) {
            max_length = length;
            max_start = start;
            max_end = end;
        }
    }
    
    printf("Tu dai nhat: ");
    for (i = max_start; i <= max_end; i++) {
        printf("%c", str[i]);
    }
    printf("\nDo dai: %d\n", max_length);
    
    return 0;
}
