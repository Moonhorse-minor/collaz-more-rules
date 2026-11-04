def collatz_steps(number):
	steps = 0
	while number != 1:
		if number % 2 == 0:
			number //= 2
		else:
			number = 3 * number + 1
		steps += 1
	return steps


start_num = int(input("start from: "))
aim_num = int(input("up to: "))
if start_num < 1 or aim_num < start_num:
	raise ValueError("Please enter positive bounds with start <= up to")

with open("results.xml", "w", encoding="utf-8") as xml_file:
	xml_file.write('<?xml version="1.0" encoding="UTF-8"?>\n')
	xml_file.write("<results>\n")
	for number in range(start_num, aim_num + 1):
		xml_file.write(f'  <result number="{number}" steps="{collatz_steps(number)}" />\n')
	xml_file.write("</results>\n")
