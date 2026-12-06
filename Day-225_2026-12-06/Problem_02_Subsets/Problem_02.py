def generate_subsets(values, index=0, current=None):
    if current is None:
        current = []

    if index == len(values):
        print(current)
        return

    # Choice 1: leave this value out.
    generate_subsets(values, index + 1, current)

    # Choice 2: include this value, then backtrack.
    current.append(values[index])
    generate_subsets(values, index + 1, current)
    current.pop()


if __name__ == "__main__":
    values = [1, 2, 3]
    print("Subsets of", values)
    generate_subsets(values)
