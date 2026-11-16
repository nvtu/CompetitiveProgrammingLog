import sys


def solve(n: int, k: int, a: list[int]):
    total, cur = 0, 0
    count = [0] * (n + 1)
    for i in range(n, 0, -1):
        cur ^= count[i]
        v = (a[i] + cur) & 1
        total ^= v
        count[i - 1] ^= v
        if i - k - 1 >= 0:
            count[i - k - 1] ^= v
    ans = "Alice" if total & 1 else "Bob"
    sys.stdout.write(f"{ans}\n")


data = sys.stdin.buffer.read().split()
index = 1
t = int(data[0])
while t > 0:
    t -= 1
    n, k = map(int, data[index : index + 2])
    a = [0] + list(map(int, data[index + 2 : index + 2 + n]))
    index += n + 2
    solve(n, k, a)
