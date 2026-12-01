def largest_digit(n):
    if n < 10:
        return n
    return max(n % 10, largest_digit(n // 10))


if __name__ == "__main__":
    n = int(input("Enter a non-negative integer: "))
    if n < 0:
        print("Please enter a non-negative integer.")
    else:
        print("Largest digit:", largest_digit(n))
