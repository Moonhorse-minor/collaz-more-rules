start_list = [1]


def next_list(previous_list):
    branches = []
    for value in previous_list:
        even_child = value * 2
        odd_child = (value - 1) // 3 if value > 1 and value % 6 == 4 else None
        branches.append([even_child, odd_child])
    return branches


def main():
    aim_iter = int(input("Test numbers from 1 up to: "))
    current_list = start_list

    with open("output.txt", "w", encoding="utf-8") as output_f:
        for i in range(aim_iter):
            branches = next_list(current_list)
            print(f"Iteration {i+1}: {branches}")
            output_f.write(f"Iteration {i+1}: {branches}\n")
            current_list = [
                child
                for branch in branches
                for child in branch
                if child is not None
            ]


if __name__ == "__main__":
    main()