def generate_parentheses(n, current="", opened=0, closed=0):
    if len(current) == 2 * n:
        print(current)
        return

    if opened < n:
        generate_parentheses(n, current + "(", opened + 1, closed)
    if closed < opened:
        generate_parentheses(n, current + ")", opened, closed + 1)


if __name__ == "__main__":
    n = int(input("Enter number of pairs (0 to 12): "))
    if n < 0 or n > 12:
        print("Please enter a number from 0 to 12.")
    else:
        generate_parentheses(n)
