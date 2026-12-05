import sys

n, k = map(int, sys.stdin.readline().split())

left = 1
right = n

while left < right:

    mid = (left + right) // 2

    total = 0
    current = mid

    while current > 0:
        total += current
        current = current // k

    if total >= n:
        right = mid

    else:
        left = mid + 1

print(left)
