def sum_digits(n):
    """Return the sum of the digits of a non-negative integer."""
    if n == 0:
        return 0
    return n % 10 + sum_digits(n // 10)


if __name__ == "__main__":
    number = int(input("Enter a non-negative integer: "))
    if number < 0:
        print("Please enter a non-negative integer.")
    else:
        print("Sum of digits:", sum_digits(number))
