a = int(input("Enter a: "))
b = int(input("Enter b: "))

if a < 0 or b <= 0:
    print("Invalid values !")

else:
    q = 0
    r = a

    while r >= b:
        r = r - b
        q = q + 1

    print("Quotient =", q)
    print("Remainder =", r)