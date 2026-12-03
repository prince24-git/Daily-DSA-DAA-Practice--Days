def range_sum(values, left, right):
    if left == right:
        return values[left]
    middle = left + (right - left) // 2
    return range_sum(values, left, middle) + range_sum(values, middle + 1, right)


def divide_conquer_sum(values):
    return 0 if not values else range_sum(values, 0, len(values) - 1)


if __name__ == "__main__":
    values = [2, 4, 6, 8]
    print("Array:", values)
    print("Sum:", divide_conquer_sum(values))
