def factorial(n):
    if n <= 1:
        return 1
    return n * factorial(n - 1)

n = int(input())
if n < 0:
    raise SystemExit("n must be non-negative.")
print(factorial(n))
