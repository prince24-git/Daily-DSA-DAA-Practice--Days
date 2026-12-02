def count_vowels(text, index=0):
    if index == len(text):
        return 0
    is_vowel = 1 if text[index].lower() in "aeiou" else 0
    return is_vowel + count_vowels(text, index + 1)


if __name__ == "__main__":
    text = input("Enter text: ")
    print("Vowels:", count_vowels(text))
