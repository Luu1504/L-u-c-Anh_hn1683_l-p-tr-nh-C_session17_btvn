#include <stdio.h>

int main() {
    char A[100], B[100];
    int i, j, found;
    
    printf("Nhap chuoi A: ");
    scanf("%[^\n]", A);
    getchar(); 
    
    printf("Nhap chuoi B: ");
    scanf("%[^\n]", B);
    
    found = 0; 
    
    i = 0;
    while (A[i] != '\0') {
        j = 0;
        while (B[j] != '\0') {
            if (A[i + j] != B[j]) {
                break;
            }
            j++;
        }
        
        if (B[j] == '\0') {
            found = 1;
            break;
        }
        i++;
    }
    
    if (found) {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }
    
    return 0;
}
