#include <stdio.h>
#include <stdlib.h> // untuk getenv()

int main()
{
    int pilihan;
    float a, b, hasil;
    char *nama;

    // membaca nama device (username)
    nama = getenv("USERNAME"); // Windows
    if (nama == NULL)
        nama = getenv("USER"); // Linux/Mac

    while (1)
    {
        printf("\n1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukkan pilihan: ");
        scanf("%d", &pilihan);

        if (pilihan == 5)
        {
            printf("Terimakasih, telah menggunakan kalkulator %s\n", nama ? nama : "Pengguna");
            break;
        }

        if (pilihan < 1 || pilihan > 5)
        {
            printf("Input anda salah, silahkan coba lagi\n");
            continue;
        }

        printf("Masukkan nilai pertama: ");
        scanf("%f", &a);
        printf("Masukkan nilai kedua: ");
        scanf("%f", &b);

        if (pilihan == 1)
            hasil = a + b;
        else if (pilihan == 2)
            hasil = a - b;
        else if (pilihan == 3)
            hasil = a * b;
        else if (pilihan == 4)
        {
            if (b == 0)
            {
                printf("Error\n");
                continue;
            }
            hasil = a / b;
        }

        printf("Hasil = %.2f\n", hasil);
    }

    return 0;
}
