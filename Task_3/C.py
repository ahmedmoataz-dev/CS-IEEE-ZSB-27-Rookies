import sys

n, m, k = map(int, sys.stdin.readline().split())

H = list(map(int, sys.stdin.readline().split()))
B = list(map(int, sys.stdin.readline().split()))

H.sort()
B.sort()

i = 0
j = 0

count = 0

while i < n and j < m:

    if H[i] <= B[j]:
        count += 1
        i += 1
        j += 1

    else:
        j += 1

if count >= k:
    print("Yes")

else:
    print("No")