#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TEXT 100

typedef struct Book {
    int Book_ID;
    char Title[TEXT];
    char Author[TEXT];
    float Price;
    int Availability; /* 1 = Available, 0 = Issued */
} Book;

Book *books = NULL;
int bookCount = 0;

void readLine(char text[], int size) {
    if (fgets(text, size, stdin)) {
        text[strcspn(text, "\n")] = '\0';
    }
}

void create(void) {
    int n;
    printf("Enter number of books to add: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of books.\n");
        while (getchar() != '\n' && !feof(stdin)) {}
        return;
    }
    while (getchar() != '\n' && !feof(stdin)) {}

    Book *temp = realloc(books, (size_t)(bookCount + n) * sizeof(Book));
    if (temp == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }
    books = temp;

    for (int i = 0; i < n; i++) {
        Book *b = &books[bookCount + i];
        printf("\nBook %d\n", i + 1);
        printf("Enter Book ID: ");
        if (scanf("%d", &b->Book_ID) != 1) {
            printf("Invalid Book ID. Record entry stopped.\n");
            while (getchar() != '\n' && !feof(stdin)) {}
            break;
        }
        while (getchar() != '\n' && !feof(stdin)) {}
        printf("Enter Title: ");
        readLine(b->Title, TEXT);
        printf("Enter Author: ");
        readLine(b->Author, TEXT);
        printf("Enter Price: ");
        if (scanf("%f", &b->Price) != 1) {
            printf("Invalid price. Record entry stopped.\n");
            while (getchar() != '\n' && !feof(stdin)) {}
            break;
        }
        b->Availability = 1;
        bookCount++;
        while (getchar() != '\n' && !feof(stdin)) {}
    }
    printf("Book records added. Total records: %d\n", bookCount);
}

void printBook(const Book *b) {
    printf("\nBook ID: %d\nTitle: %s\nAuthor: %s\nPrice: %.2f\nStatus: %s\n",
           b->Book_ID, b->Title, b->Author, b->Price,
           b->Availability ? "Available" : "Issued");
}

int searchIndex(int id) {
    for (int i = 0; i < bookCount; i++)
        if (books[i].Book_ID == id) return i;
    return -1;
}

void display(void) {
    int found = 0;
    printf("\n--- AVAILABLE BOOKS ---\n");
    for (int i = 0; i < bookCount; i++) {
        if (books[i].Availability) {
            printBook(&books[i]);
            found = 1;
        }
    }
    if (!found) printf("No available books.\n");
}

void search(void) {
    int id;
    printf("Enter Book ID to search: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid Book ID.\n");
        while (getchar() != '\n' && !feof(stdin)) {}
        return;
    }
    int index = searchIndex(id);
    if (index == -1) printf("Book not found.\n");
    else printBook(&books[index]);
}

void issueBook(void) {
    int id;
    printf("Enter Book ID to issue: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid Book ID.\n");
        while (getchar() != '\n' && !feof(stdin)) {}
        return;
    }
    int index = searchIndex(id);
    if (index == -1) printf("Book not found.\n");
    else if (!books[index].Availability) printf("Book is already issued.\n");
    else {
        books[index].Availability = 0;
        printf("Book issued successfully.\n");
    }
}

void returnBook(void) {
    int id;
    printf("Enter Book ID to return: ");
    if (scanf("%d", &id) != 1) {
        printf("Invalid Book ID.\n");
        while (getchar() != '\n' && !feof(stdin)) {}
        return;
    }
    int index = searchIndex(id);
    if (index == -1) printf("Book not found.\n");
    else if (books[index].Availability) printf("Book is already available.\n");
    else {
        books[index].Availability = 1;
        printf("Book returned successfully.\n");
    }
}

int main(void) {
    int choice;
    do {
        printf("\n--- LIBRARY MANAGEMENT ---\n");
        printf("1. Add Book Records\n2. Display Available Books\n");
        printf("3. Search Book by ID\n4. Issue a Book\n5. Return a Book\n6. Exit");
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            while (getchar() != '\n' && !feof(stdin)) {}
            continue;
        }
        switch (choice) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: printf("Exiting Library Management.\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 6);
    free(books);
    return 0;
}
