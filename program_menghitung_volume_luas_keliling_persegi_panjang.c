#include <stdio.h>

float keliling(float p, float l) {
    float hasil;
    hasil = 2 * (p + l);
    return hasil;
}

float luas(float p, float l) {
    float hasil;
    hasil = p * l;
    return hasil;
}

float volume(float p, float l, float t) {
    float hasil;
    hasil = p * l * t;
    return hasil;
}

int main() {
    int pilihan;
    float p, l, t, hasil;

    printf("=== MENU PERHITUNGAN ===\n");
    printf("1. Keliling Persegi Panjang\n");
    printf("2. Luas Persegi Panjang\n");
    printf("3. Volume Balok\n");
    printf("Pilih menu (1/2/3): ");
    scanf("%d", &pilihan);

    if (pilihan == 1) {
        printf("Masukkan panjang: ");
        scanf("%f", &p);
        printf("Masukkan lebar: ");
        scanf("%f", &l);

        hasil = keliling(p, l);
        printf("Keliling = %.2f\n", hasil);
    } 

    if (pilihan == 2) {
        printf("Masukkan panjang: ");
        scanf("%f", &p);
        printf("Masukkan lebar: ");
        scanf("%f", &l);

        hasil = luas(p, l);
        printf("Luas = %.2f\n", hasil);
    }

    if (pilihan == 3) {
        printf("Masukkan panjang: ");
        scanf("%f", &p);
        printf("Masukkan lebar: ");
        scanf("%f", &l);
        printf("Masukkan tinggi: ");
        scanf("%f", &t);

        hasil = volume(p, l, t);
        printf("Volume = %.2f\n", hasil);

    } 
    else {
        printf("Pilihan tidak valid!\n");
    }

    return 0;
}