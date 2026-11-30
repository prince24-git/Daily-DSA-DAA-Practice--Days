def fibonacci(n):
    if n <= 1:
        return n
    return fibonacci(n - 1) + fibonacci(n - 2)

n = int(input())
if n < 0 or n > 35:
    raise SystemExit("n must be from 0 to 35.")
print(fibonacci(n))
