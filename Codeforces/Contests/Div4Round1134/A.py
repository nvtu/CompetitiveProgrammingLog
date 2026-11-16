import sys

data = sys.stdin.buffer.read().split()
t = int(data[0])
index = 1
while t > 0:
    t -= 1
    vs = list(map(int, data[index : index + 3]))
    index += 3
    vs.sort()
    all_equal = all(x == vs[1] for x in vs)
    diff = 2 * vs[1] - vs[0] - vs[-1]
    ans = "YES" if diff == 0 and not all_equal and vs[1] - vs[0] == 1 else "NO"
    sys.stdout.write(f"{ans}\n")
