Restaurant Table Reservation & Bill Splitter

About the Project

The Restaurant Table Reservation & Bill Splitter is a menu-driven C++ program that manages restaurant table bookings and bill calculations.

This project allows customers to reserve tables for different time slots, view reservations, add food item prices, display bills, split bills among people, and merge two bills.

It uses Object-Oriented Programming (OOP) concepts to make restaurant management simple and easy.

Features

- Reserve a restaurant table.
- Select a time slot.
- Check duplicate table bookings.
- Display all reservations.
- Add food item prices to the bill.
- Calculate the total bill with a 5% service charge.
- Split the bill among multiple people.
- Merge two bills into one.
- Handle errors using exception handling.

Technologies Used

- C++ Programming Language
- Object-Oriented Programming (OOP)
- Classes and Objects
- Constructors
- Operator Overloading
- This Pointer
- Exception Handling (try, catch, throw)

Classes Used

1. Reservation Class

- Stores table number, customer name, time slot, and number of people.
- Validates booking details.
- Displays reservation information.

2. Bill Class

- Stores and calculates bill amounts.
- Adds food item prices.
- Uses "+" operator to merge two bills.
- Uses "/" operator to split the bill among people.
- Uses "this" pointer to update the bill amount.

3. RestaurantManager Class

- Manages multiple table reservations.
- Prevents duplicate table bookings.
- Displays all reservations.

Time Slots

- Slot 1
- Slot 2
- Slot 3

How to Run the Program

1. Copy the C++ source code.
2. Save the file as "main.cpp".
3. Open it in a C++ compiler (such as Code::Blocks, VS Code, or an online C++ compiler).
4. Compile and run the program.
5. Select options from the menu.

Menu Options

1. Reserve Table
2. Show Reservations
3. Add Bill Items
4. Display Bill
5. Split Bill
6. Merge Bills
7. Exit

Exception Handling

The program uses "try", "throw", and "catch" to handle errors such as:

- Invalid table number.
- Invalid time slot.
- Invalid number of people.
- Duplicate table booking.
- Invalid item price.
- Invalid bill splitting.

Conclusion

This project demonstrates how C++ Object-Oriented Programming concepts and operator overloading can be used in a real-world restaurant management system.

It makes table reservation and bill management easier, faster, and more organized.
