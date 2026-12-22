print("Simple Calculatrice By Iliasse Bousekine")
a = float(input("Enter the first number: "))
b = float(input("Enter the second number: "))
op = str(input("Enter the operation (+, -, *, /): "))
if op == "+":
    print(f"{a} + {b} = {a + b}")
elif op == "-":
    print(f"{a} - {b} = {a - b}")
elif op == "*":
    print(f"{a} * {b} = {a * b}")
elif op == "/":
    if b != 0:
        print(f"{a} / {b} = {a / b}")
    else:
        print("Error: Division by zero is not allowed.")
else:
    print("Error: Invalid operation. Please use +, -, *, or /.")