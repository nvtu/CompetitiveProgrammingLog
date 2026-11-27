import sys


def solve(n: int, s: str):
    __MAX = 30
    ci = {chr(ord("a") + i): i for i in range(26)}
    si = [ci[c] for c in s]
    c = [__MAX] * 26
    for i in range(n >> 1):
        if si[i] < si[n - 1 - i]:
            si[i], si[n - 1 - i] = si[n - 1 - i], si[i]
        if si[i] != si[n - 1 - i]:
            c[si[i]] = min(si[n - 1 - i], c[si[i]])
    ans = 0
    for i in range(25, 0, -1):
        if c[i] != __MAX and c[i] != i:  # Need change
            ans += 1
            c[i - 1] = min(c[i - 1], c[i])
    sys.stdout.write(f"{ans}\n")


data = sys.stdin.buffer.read().split()
index = 1
t = int(data[0])
while t > 0:
    t -= 1
    n, s = int(data[index]), data[index + 1].decode("utf-8")
    index += 2
    solve(n, s)