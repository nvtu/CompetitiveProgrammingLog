import sys

data = sys.stdin.buffer.read().split()
t = int(data[0])
index = 1
while t > 0:
    t -= 1
    n = int(data[index])
    h = list(map(int, data[index + 1 : index + 1 + n]))
    index += n + 1
    ans, orders = 1, [0] * n
    h.sort()
    cur = h[0]
    orders[0] = 1
    for i in range(1, n):
        if h[i] > cur and orders[i] == 0:
            ans += 1
            orders[i] = 1
            cur = h[i]
    i, cur = 0, h[0]
    while i < n and orders[i] > 0:
        i += 1
    if i < n:
        cur = h[i]
        orders[i] = 2
        ans += 1
        for j in range(i + 1, n):
            if h[j] > cur and orders[j] == 0:
                ans += 1
                orders[j] = 2
                cur = h[j]
    ans_orders = (
        [h[i] for i in range(n) if orders[i] == 1]
        + [h[i] for i in range(n - 1, -1, -1) if orders[i] == 0]
        + [h[i] for i in range(n - 1, -1, -1) if orders[i] == 2]
    )
    sys.stdout.write(f"{ans}\n")
    sys.stdout.write(" ".join(map(str, ans_orders)) + "\n")
