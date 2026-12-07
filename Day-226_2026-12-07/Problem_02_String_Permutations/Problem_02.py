def generate_permutations(chars, index=0):
    if index == len(chars):
        print("".join(chars))
        return

    for choice in range(index, len(chars)):
        chars[index], chars[choice] = chars[choice], chars[index]
        generate_permutations(chars, index + 1)
        chars[index], chars[choice] = chars[choice], chars[index]


if __name__ == "__main__":
    text = input("Enter a string with distinct characters: ")
    generate_permutations(list(text))
