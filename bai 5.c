#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0;
    int giong_nhau = 1; 
    
    printf("Nhap chuoi thu nhat: ");
    scanf("%[^\n]", str1);
    getchar();

    printf("Nhap chuoi thu hai: ");
    scanf("%[^\n]", str2);
    

    while (str1[i] != '\0' || str2[i] != '\0') {
        char c1 = str1[i];
        char c2 = str2[i];
        if (c1 >= 'A' && c1 <= 'Z') {
            c1 = c1 + 32;
        }
        if (c2 >= 'A' && c2 <= 'Z') {
            c2 = c2 + 32; 
        }
        
        if (c1 != c2) {
            giong_nhau = 0;
            break;
        }
        i++;
    }
    
    if (str1[i] != str2[i]) {
        giong_nhau = 0;
    }
    
    if (giong_nhau) {
        printf("Giong nhau\n");
    } else {
        printf("Khac nhau\n");
    }
    
    return 0;
}
