def quick_sort(values):
    if len(values) <= 1:
        return values
    pivot = values[-1]
    smaller = [value for value in values[:-1] if value <= pivot]
    larger = [value for value in values[:-1] if value > pivot]
    return quick_sort(smaller) + [pivot] + quick_sort(larger)


if __name__ == "__main__":
    values = [8, 3, 5, 1, 9, 2]
    print("Before:", values)
    print("After: ", quick_sort(values))
