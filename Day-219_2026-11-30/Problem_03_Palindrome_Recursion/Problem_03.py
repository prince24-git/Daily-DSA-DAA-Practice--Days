def is_palindrome(text, left, right):
    if left >= right:
        return True
    if text[left] != text[right]:
        return False
    return is_palindrome(text, left + 1, right - 1)

word = input().strip()
print("Palindrome" if is_palindrome(word, 0, len(word) - 1) else "Not palindrome")
