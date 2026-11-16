import sys

data = sys.stdin.buffer.read().split()
t = int(data[0])
index = 1
color_index = {"R": 0, "B": 1}
while t > 0:
    t -= 1
    n = int(data[index])
    s = data[index + 1].decode("utf-8")
    index += 2
    cur, ans = 0, 0
    for c in s:
        c_index = color_index[c]
        if c_index != cur:
            ans += 1
            cur = c_index
        cur = (cur + 1) % 2
    sys.stdout.write(f"{ans}\n")