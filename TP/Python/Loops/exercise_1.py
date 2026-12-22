N = int(input("Enter the number of set: "))
while N <= 0:
    print("Please enter a positive integer.")
    N = int(input("Enter the number of set: "))
x = int(input("Enter the number 1: "))
max = x
min = x
for i in range(1, N):
    x = int(input(f"Enter the number {i + 1}: "))
    if x > max:
        max = x
    elif x < min:
        min = x
print(f"Maximum: {max}")
print(f"Minimum: {min}")