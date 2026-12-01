import sys

n = int(sys.stdin.readline())

arr = list(map(int, sys.stdin.readline().split()))

sortedArr = sorted(arr)

prefix = [0]
sortedPrefix = [0]

for i in range(n):
    prefix.append(prefix[i] + arr[i])

for i in range(n):
    sortedPrefix.append(sortedPrefix[i] + sortedArr[i])

m = int(sys.stdin.readline())

for i in range(m):

    type, l, r = map(int, sys.stdin.readline().split())

    if type == 1:
        answer = prefix[r] - prefix[l - 1]

    else:
        answer = sortedPrefix[r] - sortedPrefix[l - 1]

    print(answer)
    