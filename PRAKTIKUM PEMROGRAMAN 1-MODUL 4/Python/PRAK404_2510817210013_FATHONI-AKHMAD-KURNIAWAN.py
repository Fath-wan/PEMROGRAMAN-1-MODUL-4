import os

nama = os.getenv("USERNAME") or os.getenv("USER") or "Pengguna"

while True:
    print("\n1. Penjumlahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")
    pilihan = int(input("Masukkan pilihan: "))

    if pilihan == 5:
        print(f"Terimakasih, telah menggunakan kalkulator {nama}")
        break

    if pilihan < 1 or pilihan > 5:
        print("Input anda salah, silahkan coba lagi")
        continue

    a = float(input("Masukkan nilai pertama: "))
    b = float(input("Masukkan nilai kedua: "))

    if pilihan == 1:
        hasil = a + b
    elif pilihan == 2:
        hasil = a - b
    elif pilihan == 3:
        hasil = a * b
    elif pilihan == 4:
        if b == 0:
            print("Error: pembagian dengan nol tidak diperbolehkan")
            continue
        hasil = a / b

    print(f"Hasil = {hasil:.2f}")
