numbers = [10, 20, 10, 30, 20, 40, 50]

new_list = []

for i in numbers:
	if i not in new_list:
		new_list.append(i)

print("original list:", numbers)
print("list without duplicates :", new_list)

