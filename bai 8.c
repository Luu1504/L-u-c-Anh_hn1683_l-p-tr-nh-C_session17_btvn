#include <stdio.h>

int main() {
    char password[100];
    int i;
    int co_do_dai = 0, co_chu_hoa = 0, co_chu_thuong = 0, co_so = 0, co_ky_tu_db = 0;

    printf("Nhap mat khau: ");
    scanf("%s", password);

    i = 0;
    while (password[i] != '\0') {
        i++;
        
        if (password[i] >= 'A' && password[i] <= 'Z') {
            co_chu_hoa = 1;
        }
        
        else if (password[i] >= 'a' && password[i] <= 'z') {
            co_chu_thuong = 1;
        }
       
        else if (password[i] >= '0' && password[i] <= '9') {
            co_so = 1;
        }
        
        else {
            co_ky_tu_db = 1;
        }
    }

    if (i >= 8) {
        co_do_dai = 1;
    }
    
    if (co_do_dai && co_chu_hoa && co_chu_thuong && co_so && co_ky_tu_db) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }
    
    return 0;
}
