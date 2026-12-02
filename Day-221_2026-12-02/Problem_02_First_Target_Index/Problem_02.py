def first_index(values, target, index=0):
    if index == len(values):
        return -1
    if values[index] == target:
        return index
    return first_index(values, target, index + 1)


if __name__ == "__main__":
    values = list(map(int, input("Enter array values: ").split()))
    target = int(input("Enter target: "))
    print("First index:", first_index(values, target))
