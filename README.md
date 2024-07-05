# Cafe Management System

A C++ console-based application to manage a cafe's daily operations. This project provides a robust interface for three distinct types of users: Administrators, Cafe Staff, and Customers. It handles user registration and authentication, menu management, order processing, and payment tracking.

## Features

- **User Authentication:** Role-based access control with login and registration functionality.
- **Administrator Menu:**
  - View, add, and remove menu items.
  - Manage discounts and promotions.
  - View order histories, user lists, ratings, and payments from local storage.
  - Calculate monthly earnings.
- **Cafe Staff Menu:**
  - View the menu and process customer orders.
  - Add and remove menu items.
- **Customer Menu:**
  - View the menu and place orders.
  - View personal order history.
  - Rate items.
- **File Management:** Uses local text files (`userfile.txt`, `menuitems.txt`, `order_details.txt`, `paymentfile.txt`, `ratingfile.txt`) to store and retrieve data persistently.

## Technologies Used

- **Language:** C++
- **IDE:** Visual Studio

## Getting Started

### Prerequisites

- A C++ compiler (e.g., MSVC, GCC, Clang)
- Visual Studio (recommended)

### Installation & Running

1. Clone the repository:
   ```bash
   git clone <repository_url>
   ```
2. Open the solution file `Cafe_Management.sln` in Visual Studio.
3. Build the solution (Ctrl + Shift + B).
4. Run the application (F5 or Ctrl + F5).

Alternatively, you can compile the `.cpp` files manually using a C++ compiler.

## Project Structure

- `main.cpp`: Entry point of the application.
- `Administrator.cpp` / `.h`: Handles administrative tasks.
- `Staff.cpp` / `.h`: Handles staff tasks.
- `Customer.cpp` / `.h`: Handles customer actions.
- `User.cpp` / `.h`: Manages user login and registration.
- `menuitem.cpp` / `.h`: Represents and manages items on the menu.
- `Order.cpp` / `.h`: Handles the ordering process and details.
- `Rating.cpp` / `.h`: Manages customer ratings for items.
- `payment.cpp` / `.h`: Handles payment processing.
- `filemanager.cpp` / `.h`: Abstraction for file reading and writing.
