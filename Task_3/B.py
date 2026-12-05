import sys

n = int(sys.stdin.readline())
prices = list(map(int, sys.stdin.readline().split()))
q = int(sys.stdin.readline())

days = []

for i in range(q):
    m = int(sys.stdin.readline())
    days.append(m)

prices.sort()
ans = []

for i in range(q):

    left = 0
    right = n

    while left < right:

        mid = (left + right) // 2

        if prices[mid] <= days[i]:
            left = mid + 1

        else:
            right = mid

    ans.append(left)

for i in range(q):
    print(ans[i])