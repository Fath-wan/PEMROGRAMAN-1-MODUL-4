k, s = input().split()
k = int(k)

for i in range(1, 51):
    if i % k == 0:
        print(s, end=" ")
    else:
        print(i, end=" ")
print()
