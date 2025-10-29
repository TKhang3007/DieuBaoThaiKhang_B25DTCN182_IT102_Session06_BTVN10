#include <stdio.h>
#include <stdlib.h>

int main() {
    int number;
    char buffer[50]; // Du lon de chua so nguyen duoi dang chuoi

    // Nhap so nguyen tu nguoi dung
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    // Chuyen so nguyen sang chuoi de de xu ly tung ky tu
    sprintf(buffer, "%d", number);

    // Duyet tung ky tu trong chuoi roi in ra
    printf("Cac chu so theo thu tu tu trai sang phai:\n");
    for (int i = 0; buffer[i] != '\0'; i++) {
        printf("%c\n", buffer[i]);
    }

    return 0;
}