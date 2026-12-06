def tower_of_hanoi(n, source, helper, destination):
    if n == 0:
        return
    tower_of_hanoi(n - 1, source, destination, helper)
    print(f"Move disk {n} from {source} to {destination}")
    tower_of_hanoi(n - 1, helper, source, destination)


if __name__ == "__main__":
    n = int(input("Number of disks (non-negative): "))
    if n < 0:
        print("Number of disks must be non-negative.")
    else:
        tower_of_hanoi(n, "A", "B", "C")
