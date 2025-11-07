#include <stdio.h>

struct Book {
    int bookID;
    char title[100];
    int issueCount;
};

void sortBooks(struct Book books[], int n) {
    int i, j;
    struct Book temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (books[j].issueCount < books[j + 1].issueCount ||
               (books[j].issueCount == books[j + 1].issueCount && books[j].bookID > books[j + 1].bookID)) {
                // Swapping without separate function
                temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void displayBooks(struct Book books[], int n) {
    int i;
    printf("\n---------------------------------------------\n");
    printf("Book ID\t\tTitle\t\tIssue Count\n");
    printf("---------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%s\t\t%d\n", books[i].bookID, books[i].title, books[i].issueCount);
    }
    printf("---------------------------------------------\n");
}

int main() {
    struct Book books[50];  
    int n, i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Book %d\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &books[i].bookID);
        printf("Title: ");
        scanf("%s", books[i].title);
        printf("Issue Count: ");
        scanf("%d", &books[i].issueCount);
    }

    sortBooks(books, n);

    printf("\nBooks Sorted by Issue Count (Most Issued → Least Issued):\n");
    displayBooks(books, n);

    return 0;
}
