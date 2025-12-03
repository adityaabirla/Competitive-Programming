import random

n = 1000
k = 787442
a = [random.randint(1, 10**9) for _ in range(n)]

with open("big_test.in", "w") as f:
    f.write(f"{n} {k}\n")
    f.write(" ".join(map(str, a)) + '\n')
