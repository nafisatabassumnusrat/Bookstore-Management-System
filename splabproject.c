#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100
#define MAX_ORDERS 100

struct Book {
    char title[50];
    char author[50];
    float price;
    int quantity;
};

struct Order {
    char title[50];
    int quantity;
};

int main() {
    struct Book books[MAX_BOOKS];
    struct Order orders[MAX_ORDERS];
    int bookCount = 0, orderCount = 0;
    int mainChoice, choice;
    char title[50];
    int i, j, qty;
    float price;

    do {
        printf("\n--- Bookstore Management System ---\n");
        printf("1. Staff Panel\n2. Customer Panel\n3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &mainChoice);

        if (mainChoice == 1) { // Staff Panel
            do {
                printf("\n--- Staff Panel ---\n");
                printf("1. Add New Book\n2. Update Book\n3. Remove Book\n4. Display All Books\n5. Exit\n");
                printf("Enter choice: ");
                scanf("%d", &choice);

                if (choice == 1) { // Add book
                    if (bookCount < MAX_BOOKS) {
                        printf("Enter title: ");
                        scanf(" %[^\n]", books[bookCount].title);
                        printf("Enter author: ");
                        scanf(" %[^\n]", books[bookCount].author);
                        printf("Enter price: ");
                        scanf("%f", &books[bookCount].price);
                        printf("Enter quantity: ");
                        scanf("%d", &books[bookCount].quantity);
                        bookCount++;
                        printf("Book added successfully!\n");
                    } else {
                        printf("Inventory full!\n");
                    }

                } else if (choice == 2) { // Update book
                    printf("Enter book title to update: ");
                    scanf(" %[^\n]", title);
                    for (i = 0; i < bookCount; i++) {
                        if (strcmp(books[i].title, title) == 0) {
                            printf("Enter new author: ");
                            scanf(" %[^\n]", books[i].author);
                            printf("Enter new price: ");
                            scanf("%f", &books[i].price);
                            printf("Enter new quantity: ");
                            scanf("%d", &books[i].quantity);
                            printf("Book updated successfully!\n");
                            break;
                        }
                    }
                    if (i == bookCount) printf("Book not found!\n");

                } else if (choice == 3) { // Remove book
                    printf("Enter book title to remove: ");
                    scanf(" %[^\n]", title);
                    for (i = 0; i < bookCount; i++) {
                        if (strcmp(books[i].title, title) == 0) {
                            for (j = i; j < bookCount - 1; j++) {
                                books[j] = books[j + 1];
                            }
                            bookCount--;
                            printf("Book removed successfully!\n");
                            break;
                        }
                    }
                    if (i == bookCount) printf("Book not found!\n");

                } else if (choice == 4) { // Display books
                    if (bookCount == 0) {
                        printf("No books available.\n");
                    } else {
                        printf("\n--- Book Inventory ---\n");
                        for (i = 0; i < bookCount; i++) {
                            printf("%d. %s by %s | $%.2f | Qty: %d\n", i+1,
                                   books[i].title, books[i].author,
                                   books[i].price, books[i].quantity);
                        }
                    }

                } else if (choice != 5) {
                    printf("Invalid choice!\n");
                }

            } while (choice != 5);

        } else if (mainChoice == 2) { // Customer Panel
            do {
                printf("\n--- Customer Panel ---\n");
                printf("1. View Books\n2. Place Order\n3. Cancel Order\n4. View Orders\n5. Exit\n");
                printf("Enter choice: ");
                scanf("%d", &choice);

                if (choice == 1) { // View books
                    if (bookCount == 0) {
                        printf("No books available.\n");
                    } else {
                        for (i = 0; i < bookCount; i++) {
                            printf("%d. %s by %s | $%.2f | Qty: %d\n", i+1,
                                   books[i].title, books[i].author,
                                   books[i].price, books[i].quantity);
                        }
                    }

                } else if (choice == 2) { // Place order
                    printf("Enter book title to order: ");
                    scanf(" %[^\n]", title);
                    for (i = 0; i < bookCount; i++) {
                        if (strcmp(books[i].title, title) == 0) {
                            printf("Enter quantity: ");
                            scanf("%d", &qty);
                            if (qty <= books[i].quantity) {
                                strcpy(orders[orderCount].title, title);
                                orders[orderCount].quantity = qty;
                                orderCount++;
                                books[i].quantity -= qty;
                                printf("Order placed successfully!\n");
                            } else {
                                printf("Not enough stock!\n");
                            }
                            break;
                        }
                    }
                    if (i == bookCount) printf("Book not found!\n");

                } else if (choice == 3) { // Cancel order
                    printf("Enter book title to cancel order: ");
                    scanf(" %[^\n]", title);
                    for (i = 0; i < orderCount; i++) {
                        if (strcmp(orders[i].title, title) == 0) {
                            for (j = 0; j < bookCount; j++) {
                                if (strcmp(books[j].title, title) == 0) {
                                    books[j].quantity += orders[i].quantity;
                                }
                            }
                            for (j = i; j < orderCount - 1; j++) {
                                orders[j] = orders[j + 1];
                            }
                            orderCount--;
                            printf("Order cancelled successfully!\n");
                            break;
                        }
                    }
                    if (i == orderCount) printf("Order not found!\n");

                } else if (choice == 4) { // View orders
                    if (orderCount == 0) {
                        printf("No orders placed.\n");
                    } else {
                        for (i = 0; i < orderCount; i++) {
                            printf("%d. %s | Qty: %d\n", i+1,
                                   orders[i].title, orders[i].quantity);
                        }
                    }

                } else if (choice != 5) {
                    printf("Invalid choice!\n");
                }

            } while (choice != 5);

        } else if (mainChoice != 3) {
            printf("Invalid choice!\n");
        }

    } while (mainChoice != 3);

    printf("Exiting...\n");
    return 0;
}
