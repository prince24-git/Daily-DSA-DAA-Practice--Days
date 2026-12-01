def count_digits(n):
    if n < 10:
        return 1
    return 1 + count_digits(n // 10)


if __name__ == "__main__":
    n = int(input("Enter a non-negative integer: "))
    if n < 0:
        print("Please enter a non-negative integer.")
    else:
        print("Digit count:", count_digits(n))
