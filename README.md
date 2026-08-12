# Cafe Ordering System

A C++ command-line cafe ordering system developed for CMSC 202.

## Overview

This project simulates a cafe register system where users can browse a menu, create an order, modify the order, and complete checkout.

The program uses object-oriented programming and custom data structures to manage menu items and customer orders.

## Features

- Display the cafe menu
- Add menu items to an order
- Specify item quantities
- Remove items from an order
- View the current order
- Calculate subtotal
- Calculate sales tax
- Calculate the final total
- Complete checkout
- Interactive command-line interface

## Example

```text
== REGISTER ==

1. Show menu
2. Add item
3. Remove item
4. View current order
5. Checkout
6. Exit
```

### Example Menu

```text
1                Espresso         $2.50
2               Americano         $3.10
3                   Latte         $4.25
4              Cappuccino         $4.10
5                   Mocha         $4.95
6              Flat White         $4.35
7               Macchiato         $3.25
8                 Cortado         $3.40
9             Iced Coffee         $3.00
10              Cold Brew         $3.85
```

## Technologies

- C++
- Object-Oriented Programming
- Classes and Objects
- Header and Source Files
- Linked Lists / Custom Data Structures
- Makefile
- Command-Line Interface

## Project Structure

| File | Purpose |
|---|---|
| `proj3.cpp` | Main program entry point |
| `Register.cpp/.h` | Handles the café register and user interaction |
| `Menu.cpp/.h` | Manages the café menu |
| `MenuItem.cpp/.h` | Represents individual menu items |
| `Order.cpp/.h` | Manages customer orders |
| `OrderItem.cpp/.h` | Represents individual items in an order |
| `OrderItemList.cpp/.h` | Manages the order item collection |
| `Node.h` | Node structure used by the data structures |
| `menu_items.txt` | Menu data |
| `makefile` | Build and run instructions |
| `proj3_sample1.txt` | Sample project input/output |

## What I Practiced

This project strengthened my understanding of:

- C++ class design
- Object-oriented programming
- Dynamic data structures
- Header/source file organization
- Program control flow
- Input validation
- File-based project organization
- Building multi-file C++ programs with Make

## Testing

The application was tested successfully on the UMBC Linux environment.

Testing included:

- Displaying the menu
- Adding multiple items
- Adding item quantities
- Viewing an order
- Removing an item
- Calculating subtotal, tax, and total
- Completing checkout
- Exiting the application

Example calculation:

```text
Cold Brew × 10 = $38.50
Tax             = $2.31
Total           = $40.81
```

## Course

Developed as a CMSC 202 project at the University of Maryland, Baltimore County (UMBC).
