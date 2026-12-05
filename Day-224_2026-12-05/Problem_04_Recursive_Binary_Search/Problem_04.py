def binary_search(values, target, left=0, right=None):
    """Return an index of target in sorted values, or -1 if absent."""
    if right is None:
        right = len(values) - 1
    if left > right:
        return -1

    middle = left + (right - left) // 2
    if values[middle] == target:
        return middle
    if target < values[middle]:
        return binary_search(values, target, left, middle - 1)
    return binary_search(values, target, middle + 1, right)


if __name__ == "__main__":
    values = list(map(int, input("Enter sorted values separated by spaces: ").split()))
    target = int(input("Enter target: "))
    print("Index:", binary_search(values, target))
