#include <stdio.h>
#include <string.h>

int main() {
    int n, i, found = 0;
    
    printf("Enter number of books: ");
    scanf("%d", &n);

    char books[n][100];
    char search[100];

    
    printf("Enter book names:\n");
    for(i = 0; i < n; i++) {
        printf("Book %d: ", i + 1);
        scanf(" %[^\n]", books[i]);  
    }

 
    printf("\nEnter book name to search: ");
    scanf(" %[^\n]", search);

   
    for(i = 0; i < n; i++) {
        if(strcmp(books[i], search) == 0) {
            printf("Book found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Book not found!\n");
    }

    return 0;
}