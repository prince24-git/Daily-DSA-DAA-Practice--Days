def reverse_string(chars, left, right):
    """Reverse a list of characters in place using recursion."""
    if left >= right:
        return
    chars[left], chars[right] = chars[right], chars[left]
    reverse_string(chars, left + 1, right - 1)


if __name__ == "__main__":
    text = list(input("Enter a string: "))
    reverse_string(text, 0, len(text) - 1)
    print("Reversed:", "".join(text))
