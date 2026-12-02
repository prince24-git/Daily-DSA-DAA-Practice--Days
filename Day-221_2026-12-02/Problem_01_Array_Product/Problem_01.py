def array_product(values, index=0):
    if index == len(values):
        return 1
    return values[index] * array_product(values, index + 1)


if __name__ == "__main__":
    values = list(map(int, input("Enter integers separated by spaces: ").split()))
    print("Product:", array_product(values))
