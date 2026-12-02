def count_negatives(values, index=0):
    if index == len(values):
        return 0
    current_is_negative = 1 if values[index] < 0 else 0
    return current_is_negative + count_negatives(values, index + 1)


if __name__ == "__main__":
    values = list(map(int, input("Enter integers separated by spaces: ").split()))
    print("Negative values:", count_negatives(values))
