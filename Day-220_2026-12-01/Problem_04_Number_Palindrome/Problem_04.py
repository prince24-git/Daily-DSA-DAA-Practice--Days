def reverse_number(n, reversed_value=0):
    if n == 0:
        return reversed_value
    return reverse_number(n // 10, reversed_value * 10 + n % 10)


def is_palindrome_number(n):
    return n == reverse_number(n)


if __name__ == "__main__":
    n = int(input("Enter a non-negative integer: "))
    if n < 0:
        print("Please enter a non-negative integer.")
    else:
        print("Palindrome" if is_palindrome_number(n) else "Not a palindrome")
