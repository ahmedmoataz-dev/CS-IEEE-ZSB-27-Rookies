with open("bcount.in", "r") as file:
    n, q = map(int, file.readline().split())

    arr = []

    for i in range(n):
        arr.append(int(file.readline()))

    acc1 = [0]
    acc2 = [0]
    acc3 = [0]

    for i in range(n):

        if arr[i] == 1:
            acc1.append(acc1[i] + 1)
        else:
            acc1.append(acc1[i])

        if arr[i] == 2:
            acc2.append(acc2[i] + 1)
        else:
            acc2.append(acc2[i])

        if arr[i] == 3:
            acc3.append(acc3[i] + 1)
        else:
            acc3.append(acc3[i])

    answers = []

    for i in range(q):

        a, b = map(int, file.readline().split())

        count1 = acc1[b] - acc1[a - 1]
        count2 = acc2[b] - acc2[a - 1]
        count3 = acc3[b] - acc3[a - 1]

        answers.append(f"{count1} {count2} {count3}")

with open("bcount.out", "w") as file:
    file.write("\n".join(answers))