start_list = [1]

def next_list(previous_list):
    new_list = []
    for num in previous_list:
        a = num*2
        b = (num - 1)/3
        if b.is_integer() and b > 0:
            new_list.append([a, int(b)])
        else:
            new_list.append([a, None])
    return new_list

def main():
    output_f = open("output.txt", "w", encoding="utf-8")
    aim_iter = int(input("Test numbers from 1 up to: "))
    current_list = start_list

    for i in range(aim_iter):
        current_list = next_list(current_list)
        print(f"Iteration {i+1}: {current_list}")
        output_f.write(f"Iteration {i+1}: {current_list}\n")
    output_f.close()

if __name__ == "__main__":
    main()