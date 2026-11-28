import sys

def first_occurrence(values, target):
    low, high, answer = 0, len(values) - 1, -1
    while low <= high:
        mid = low + (high - low) // 2
        if values[mid] == target:
            answer = mid
            high = mid - 1
        elif values[mid] < target:
            low = mid + 1
        else:
            high = mid - 1
    return answer

def last_occurrence(values, target):
    low, high, answer = 0, len(values) - 1, -1
    while low <= high:
        mid = low + (high - low) // 2
        if values[mid] == target:
            answer = mid
            low = mid + 1
        elif values[mid] < target:
            low = mid + 1
        else:
            high = mid - 1
    return answer

data = list(map(int, sys.stdin.read().split()))
if len(data) < 2 or data[0] < 1 or len(data) < data[0] + 2:
    raise SystemExit("Input n, n sorted integers, then target.")
n = data[0]
values = data[1:n + 1]
target = data[n + 1]
first = first_occurrence(values, target)
last = last_occurrence(values, target)
print("Count:", 0 if first == -1 else last - first + 1)
