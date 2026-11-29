def print_to_n(n):
    if n == 0:
        return
    print_to_n(n - 1)
    print(n, end=" ")

n = int(input())
if n < 0:
    raise SystemExit("n must be non-negative.")
print_to_n(n)
print()
