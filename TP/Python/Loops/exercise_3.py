N = int(input("Enter a number: "))
prime = 1
if N<2:
    prime = 0
else:
    for i in range(2,N):
        if N%i==0:
            prime = 0
            break
if prime == 1:
    print(f"{N} is a prime number.")
else:
    print(f"{N} is not a prime number.")