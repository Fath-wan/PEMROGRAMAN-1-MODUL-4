n, k = map(int, input().split())
total = 0
for i in range(1, n + 1):
    baris = [f"({j} * {k})" for j in range(i, 0, -1)]
    jumlah = sum(j * k for j in range(1, i + 1))
    print(" + ".join(baris), "=", jumlah)
    total += jumlah
print(total)
