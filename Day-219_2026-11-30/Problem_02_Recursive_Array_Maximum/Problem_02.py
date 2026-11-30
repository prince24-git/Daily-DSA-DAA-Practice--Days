import sys

def recursive_max(values, index):
    if index == len(values) - 1:
        return values[index]
    maximum_of_rest = recursive_max(values, index + 1)
    return values[index] if values[index] > maximum_of_rest else maximum_of_rest

data = list(map(int, sys.stdin.read().split()))
if not data or data[0] < 1 or len(data) < data[0] + 1:
    raise SystemExit("Input n followed by n integers.")
n = data[0]
values = data[1:n + 1]
print(recursive_max(values, 0))
