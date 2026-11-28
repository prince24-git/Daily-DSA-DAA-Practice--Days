import sys

data = list(map(int, sys.stdin.read().split()))
if len(data) < 2 or data[0] < 1 or len(data) < data[0] + 2:
    raise SystemExit("Input n, n sorted integers, then target.")
n = data[0]
values = data[1:n + 1]
target = data[n + 1]
low, high = 0, n - 1
answer = -1
while low <= high:
    mid = low + (high - low) // 2
    if values[mid] == target:
        answer = mid
        break
    if values[mid] < target:
        low = mid + 1
    else:
        high = mid - 1
print("Index:", answer)
