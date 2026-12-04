def power(x, n):
    """Return x raised to n, where n is non-negative."""
    if n == 0:
        return 1
    return x * power(x, n - 1)


if __name__ == "__main__":
    x = int(input("Enter the base: "))
    n = int(input("Enter a non-negative exponent: "))
    if n < 0:
        print("The exponent must be non-negative.")
    else:
        print("Result:", power(x, n))
