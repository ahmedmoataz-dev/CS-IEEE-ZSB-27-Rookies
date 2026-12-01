import sys

n, q = map(int, sys.stdin.readline().split())

arr = list(map(int, sys.stdin.readline().split()))

acc = [0]
total = 0

for i in range(n):
    total += arr[i]
    acc.append(total)


def getSum(a, b):
    return acc[b] - acc[a - 1]


for i in range(q):
    a, b = map(int, sys.stdin.readline().split())
    print(getSum(a, b))
    