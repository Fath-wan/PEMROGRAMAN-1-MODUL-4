b = int(input())

for i in range(1, b + 1, 2):
    print(i, end=" ")
print()

start = b if b % 2 == 0 else b - 1
for i in range(start, 0, -2):
    print(i, end=" ")
