# Smart Courier Delivery Management System

A simple menu-driven DSA project developed in C to organize courier records and manage delivery requests. The system separates normal and urgent deliveries, maintains courier information, and provides searching and delivery status facilities.

## Project Overview

- **Project Name:** Smart Courier Delivery Management System
- **Programming Language:** C
- **Project Category:** Data Structures and Algorithms
- **Application Type:** Console-Based System

## Data Structures Used

| Concept | Application |
|---|---|
| Structure | Groups courier details into one record. |
| Singly Linked List | Maintains all courier information. |
| Normal Queue | Processes regular deliveries one by one. |
| Urgent Queue | Processes priority deliveries separately. |
| Array | Stores courier IDs for delivery processing. |
| Pointers | Connects different linked list nodes. |

## Functional Modules

**1. Courier Entry Module**
- Accepts courier ID, name, address, and priority.
- Checks for duplicate IDs.
- Stores new courier information.

**2. Delivery Module**
- Processes normal courier requests.
- Handles urgent deliveries separately.
- Updates the delivery status.

**3. Record Module**
- Displays all registered couriers.
- Shows priority and delivery status.

**4. Search Module**
- Searches courier records by ID.
- Displays the matching courier information.

## Installation & Execution

**Requirements:** GCC Compiler and a C-supported IDE or terminal.

**Compile:**
```bash
gcc courier.c -o courier
```

**Run on Linux:**
```bash
./courier
```

**Run on Windows:**
```bash
courier.exe
```

## Expected Output

The application provides a menu to perform different courier management operations.

- Successful courier registration.
- Duplicate ID warning.
- Normal and urgent delivery processing.
- Courier information display.
- Search results with delivery status.

## Project Objective

The main objective is to understand how linked lists and queues can be combined to solve practical management problems. It also helps develop knowledge of pointers, arrays, loops, and dynamic memory allocation in C.

## Future Improvements

- Store courier records permanently in a file.
- Support complete addresses with spaces.
- Add delivery date and time.
- Generate delivery reports.
