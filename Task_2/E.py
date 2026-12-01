import sys

n, k, q = map(int, sys.stdin.readline().split())

recipes = []
queries = []

maxTemp = 0

for i in range(n):
    l, r = map(int, sys.stdin.readline().split())

    recipes.append((l, r))

    if r > maxTemp:
        maxTemp = r

for i in range(q):
    a, b = map(int, sys.stdin.readline().split())

    queries.append((a, b))

    if b > maxTemp:
        maxTemp = b

diff = [0] * (maxTemp + 2)

for i in range(n):
    l, r = recipes[i]

    diff[l] += 1
    diff[r + 1] -= 1

arr = [0] * (maxTemp + 2)

total = 0

for i in range(1, maxTemp + 1):
    total += diff[i]
    arr[i] = total

good = [0] * (maxTemp + 2)

for i in range(1, maxTemp + 1):

    if arr[i] >= k:
        good[i] = 1

prefix = [0] * (maxTemp + 2)

for i in range(1, maxTemp + 1):
    prefix[i] = prefix[i - 1] + good[i]

for i in range(q):
    a, b = queries[i]

    answer = prefix[b] - prefix[a - 1]

    print(answer)
    