#include <stdio.h>

int main() {
    float celsius, fahrenheit, kelvin;
    int pilihan;
    
    printf("Program Konversi Suhu\n");
    printf("1. Celsius ke Fahrenheit\n");
    printf("2. Celsius ke Kelvin\n");
    printf("3. Fahrenheit ke Celsius\n");
    printf("Pilih (1-3): ");
    scanf("%d", &pilihan);
    
    switch(pilihan) {
        case 1:
            printf("Masukkan suhu Celsius: ");
            scanf("%f", &celsius);
            fahrenheit = (celsius * 9/5) + 32;
            printf("%.2f Celsius = %.2f Fahrenheit", celsius, fahrenheit);
            break;
        case 2:
            printf("Masukkan suhu Celsius: ");
            scanf("%f", &celsius);
            kelvin = celsius + 273.15;
            printf("%.2f Celsius = %.2f Kelvin", celsius, kelvin);
            break;
        case 3:
            printf("Masukkan suhu Fahrenheit: ");
            scanf("%f", &fahrenheit);
            celsius = (fahrenheit - 32) * 5/9;
            printf("%.2f Fahrenheit = %.2f Celsius", fahrenheit, celsius);
            break;
        default:
            printf("Pilihan tidak valid!");
    }
    return 0;
}