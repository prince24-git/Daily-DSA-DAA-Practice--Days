def is_sorted(values, index=0):
    """Return True if values are in non-decreasing order."""
    if index >= len(values) - 1:
        return True
    if values[index] > values[index + 1]:
        return False
    return is_sorted(values, index + 1)


if __name__ == "__main__":
    values = list(map(int, input("Enter array values separated by spaces: ").split()))
    print("Sorted" if is_sorted(values) else "Not sorted")
