def generate_binary_strings(n, prefix=""):
    if n == 0:
        print(prefix)
        return
    generate_binary_strings(n - 1, prefix + "0")
    generate_binary_strings(n - 1, prefix + "1")


if __name__ == "__main__":
    n = int(input("Enter string length (non-negative): "))
    if n < 0:
        print("Length must be non-negative.")
    else:
        generate_binary_strings(n)
