print("====== Flight Card By Iliasse Bousekine ======")
first_name = str(input("Enter your first name: "))
second_name = str(input("Enter your second name: "))
flight_class = str(input("Enter your flight class (Economy, Business, First): "))
base_price = float(input("Enter the base price of the flight: "))
total_price = 0.0
if flight_class.lower() == "economy" or flight_class.upper() == "ECONOMY":
    total_price = base_price
elif flight_class.lower() == "business" or flight_class.upper() == "BUSINESS":
    total_price = base_price * 1.25
elif flight_class.lower() == "first" or flight_class.upper() == "FIRST":
    total_price = base_price * 1.5
else:
    print("Error: Invalid flight class. Please enter Economy, Business, or First.")
    exit()
print(f"====== Flight Card ======")
print(f"Passenger: {first_name} {second_name}")
print(f"Flight Class: {flight_class}")
print(f"Base Price: {base_price:.2f} DZA")
print(f"Total Price: {total_price:.2f} DZA")
print("Thank you for choosing our airline! Have a pleasant flight!\n")