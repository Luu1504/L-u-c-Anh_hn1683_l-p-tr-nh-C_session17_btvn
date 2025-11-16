#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i, j;
    
    printf("Nhap chuoi thu nhat: ");
    scanf("%s", str1);
    
    printf("Nhap chuoi thu hai: ");
    scanf("%s", str2);
    
    i = 0;
    while (str1[i] != '\0') {
        i++;
    }

    j = 0;
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0'; 
    
    printf("Chuoi sau khi noi: %s\n", str1);
    
    return 0;
}
