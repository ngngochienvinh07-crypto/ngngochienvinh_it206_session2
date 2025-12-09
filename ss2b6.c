#include <stdio.h>

int isPrime(int n) {
    if (n < 2) 
        return 0;   	// Các số < 2 không phải số nguyên tố

    // Chỉ cần kiểm tra đến căn bậc hai của n
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;   	// Nếu chia hết thì không phải số nguyên tố
    }
    return 1;   	// Nếu không chia hết cho số nào thì là số nguyên tố
}

int main() {
    int num;

    printf("Nhap mot so: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d la so nguyen to.\n", num);
    else
        printf("%d khong phai la so nguyen to.\n", num);

    return 0;
}
