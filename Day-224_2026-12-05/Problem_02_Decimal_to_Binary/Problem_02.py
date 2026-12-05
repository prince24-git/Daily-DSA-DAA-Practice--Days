def decimal_to_binary(n):
    """Return the binary representation of a non-negative integer."""
    if n < 2:
        return str(n)
    return decimal_to_binary(n // 2) + str(n % 2)


if __name__ == "__main__":
    number = int(input("Enter a non-negative decimal integer: "))
    if number < 0:
        print("Please enter a non-negative integer.")
    else:
        print("Binary:", decimal_to_binary(number))
