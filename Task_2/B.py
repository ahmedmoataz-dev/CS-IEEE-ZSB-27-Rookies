import sys

t = int(sys.stdin.readline())

for _ in range(t):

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

        l, r, k = map(int, sys.stdin.readline().split())

        oldSum = getSum(l, r)

        newSum = (r - l + 1) * k

        newTotal = total - oldSum + newSum

        if newTotal % 2 == 1:
            print("YES")
        else:
            print("NO")
            