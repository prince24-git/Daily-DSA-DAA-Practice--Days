import sys

def recursive_sum(values, index):
    if index == len(values):
        return 0
    return values[index] + recursive_sum(values, index + 1)

data = list(map(int, sys.stdin.read().split()))
if not data or data[0] < 1 or len(data) < data[0] + 1:
    raise SystemExit("Input n followed by n integers.")
n = data[0]
values = data[1:n + 1]
print(recursive_sum(values, 0))
