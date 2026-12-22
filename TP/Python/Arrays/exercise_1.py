array = []
n = int(input("Enter the number of elements: "))
for i in range(n):
    element = int(input(f"Enter element {i + 1}: "))
    array.append(element)
print("The array is:", array)
sum = 0
average = 0
for i in range(n):
    sum += array[i]
average = float(sum / n)
print("The sum of the elements in the array is:", sum)
print("The average of the elements in the array is:", f"{average:.2f}")
max = array[0]
min = array[0]
max_pos = 1
min_pos = 1
for i in range(n):
    if array[i] > max:
        max = array[i]
        max_pos = i + 1
    if array[i] < min:
        min = array[i]
        min_pos = i + 1
print("The maximum element in the array is:", max)
print("The position of the maximum element is:", max_pos)
print("The minimum element in the array is:", min)
print("The position of the minimum element is:", min_pos) 
number = int(input("Enter a number to search in the array: "))
number_pos = 0
found = False
for i in range(n):
    if array[i] == number:
        found = True
        number_pos = i + 1
        break
if found:
    print(f"The number {number} is found in the array at position {number_pos}.")
else:
    print(f"The number {number} is not found in the array.")