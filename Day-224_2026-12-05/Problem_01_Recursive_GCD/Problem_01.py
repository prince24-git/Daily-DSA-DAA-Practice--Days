def gcd(a, b):
    """Return the greatest common divisor of non-negative integers."""
    if b == 0:
        return a
    return gcd(b, a % b)


if __name__ == "__main__":
    a, b = map(int, input("Enter two non-negative integers: ").split())
    if a < 0 or b < 0:
        print("Please enter non-negative integers.")
    else:
        print("GCD:", gcd(a, b))
