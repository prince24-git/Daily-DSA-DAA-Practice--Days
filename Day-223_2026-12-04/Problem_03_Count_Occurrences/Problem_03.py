def count_occurrences(arr, target, i=0):
    """Count target values recursively, starting at index i."""
    if i == len(arr):
        return 0
    found = 1 if arr[i] == target else 0
    return found + count_occurrences(arr, target, i + 1)


if __name__ == "__main__":
    values = list(map(int, input("Enter array values separated by spaces: ").split()))
    target = int(input("Enter target: "))
    print("Occurrences:", count_occurrences(values, target))
