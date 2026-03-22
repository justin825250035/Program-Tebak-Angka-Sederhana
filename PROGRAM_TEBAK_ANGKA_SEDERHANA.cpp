#include <stdio.h>

int main() {
    int kunci = 18; 
    int tebak;

    printf("GAME TEBAK ANGKA\n");
    
    while (1) {
        printf("Tebak angka (1-20): ");
        scanf("%d", &tebak);

        if (tebak == kunci) {
            printf("MANTAP! Tebakan kamu bener.\n");
            break; 
        } else {
            printf("SALAH! Coba lagi ya.\n");
        }
    }

    return 0;
}