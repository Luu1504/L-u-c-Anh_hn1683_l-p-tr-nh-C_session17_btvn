#include <stdio.h>

int main() {
    char chuoi[100];
    int luachon;
    int i;

    printf("Nhap chuoi: ");
    scanf("%s", chuoi);

    printf("\nMENU:\n");
    printf("1. In chuoi chu hoa\n");
    printf("2. In chuoi chu thuong\n");
    printf("Chon: ");
    scanf("%d", &luachon);

    if (luachon == 1) {
        for (i = 0; chuoi[i] != '\0'; i++) {
            if (chuoi[i] >= 'a' && chuoi[i] <= 'z') {
                chuoi[i] = chuoi[i] - 32;
            }
        }
        printf("Chuoi chu hoa: %s", chuoi);
    }
    else if (luachon == 2) {
        for (i = 0; chuoi[i] != '\0'; i++) {
            if (chuoi[i] >= 'A' && chuoi[i] <= 'Z') {
                chuoi[i] = chuoi[i] + 32;
            }
        }
        printf("Chuoi chu thuong: %s", chuoi);
    }
    else {
        printf("Lua chon khong hop le");
    }

    return 0;
}
