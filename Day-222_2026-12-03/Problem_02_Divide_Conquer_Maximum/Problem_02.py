def range_max(values, left, right):
    if left == right:
        return values[left]
    middle = left + (right - left) // 2
    left_max = range_max(values, left, middle)
    right_max = range_max(values, middle + 1, right)
    return max(left_max, right_max)


if __name__ == "__main__":
    values = [7, 2, 9, 4]
    print("Array:", values)
    print("Maximum:", range_max(values, 0, len(values) - 1))
