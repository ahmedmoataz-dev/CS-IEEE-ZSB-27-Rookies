import sys
import math

n = int(sys.stdin.readline())

arr = list(map(int, sys.stdin.readline().split()))

prefix = [0]
suffix = [0] * (n + 1)

for i in range(n):
    prefix.append(math.gcd(prefix[i], arr[i]))

for i in range(n - 1, -1, -1):
    suffix[i] = math.gcd(suffix[i + 1], arr[i])

ans = 0

for i in range(n):
    dNumber = math.gcd(prefix[i], suffix[i + 1])

    if dNumber > ans:
        ans = dNumber

print(ans)
