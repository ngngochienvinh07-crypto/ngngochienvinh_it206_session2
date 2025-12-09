#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isPrime(int n) {
    if (n < 2) 
        return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// kiem tra chuoi so
int isNumber(char *str) {
    int len = strlen(str);

    if (len == 0) return 0;          // Cchuoi rong
    if (str[0] == '\n') return 0;    // nhan enter

    // Xoá ký tự xuống dòng ở cuối
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    for (int i = 0; i < len; i++) {
        if (!isdigit(str[i])) return 0;    	// ky tu khong phai so
    }

    return 1;
}

int main() {
    char input[100];
    int num;

    while (1) {
        printf("Nhap mot so: ");
        fgets(input, sizeof(input), stdin);

        if (isNumber(input)) {
            num = atoi(input); 		// chuyen chuoi thanh so
            break;
        }

        printf("Nhap sai! Vui long nhap lai (chi nhap so).\n");
    }

    if (isPrime(num))
        printf("%d la so nguyen to.\n", num);
    else
        printf("%d khong phai la so nguyen to.\n", num);

    return 0;
}
