# Bookstore-Management-System
Bookstore Management System
Submitted by: Nafisa Tabassum Nusrat
Course: Structured Programming with Lab (CIS 115 & 115L)
Semester: Summer 2025
Institution: Daffodil International University

Overall Project Summary – Bookstore Management System
This project is a menu-driven C program designed to help manage a small bookstore’s inventory and customer orders using only in-memory arrays and basic loops with if–else conditions. It automates tasks that were previously handled manually, improving efficiency and reducing errors.

Main Objectives
Allow store staff to manage book details such as adding, updating, removing, and displaying inventory.

Enable customers to view books, place orders, cancel orders, and check their order history.

Use simple arrays of structures to store books and orders without file handling.

Keep the design simple, functional, and easy to understand for educational purposes.

Key Features
Staff Panel
Add New Book: Input title, author, price, and quantity.

Update Book: Modify details of an existing book.

Remove Book: Delete a book from inventory.

Display All Books: Show details of all stored books.

Customer Panel
View Books: See all books currently available.

Place Order: Choose a book and quantity to purchase.

Cancel Order: Remove an existing order.

View Orders: List all orders placed by the customer.

Technical Approach
Data Structures:

struct Book for inventory records.

struct Order for customer order records.

Arrays store all items in memory.

Control Flow:

Main menu leads to Staff or Customer submenus.

Loops keep menus active until the exit option is chosen.

Only if–else conditions are used for decisions.

Functions: Separate functions handle each operation for better readability and maintainability.

Limitations
No permanent storage — all data is lost when the program ends.

Fixed array size — maximum number of books and orders is predefined.

No advanced search or sorting options yet.

Future Improvements
Add file handling to save and load data.

Use dynamic memory allocation for flexible storage.

Implement sorting and searching features.

Add user authentication for better security.

Develop a graphical interface for better user experience.

Learning Outcomes
From this project, you learned:

How to design flowcharts and pseudocode before coding.

How to use arrays of structures to store complex data.

How to build menu-driven programs with loops and if–else statements.

The basics of inventory and order management logic in C.

