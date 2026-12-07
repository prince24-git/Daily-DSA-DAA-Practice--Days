def generate_subsequences(text, index=0, current=""):
    if index == len(text):
        print(repr(current))
        return

    # Exclude this character.
    generate_subsequences(text, index + 1, current)

    # Include this character.
    generate_subsequences(text, index + 1, current + text[index])


if __name__ == "__main__":
    text = input("Enter a string: ")
    generate_subsequences(text)
