#include <stdio.h>

// Function to print greeting with user's name
void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%49s", name);
    printf("Hello, %s! Welcome!\n", name);
}

// Calculator function
int add(int a, int b) {
    return a + b;
}

// Menu system
void menu() {
    int choice;
    printf("\nMenu:\n1. Greet User\n2. Calculator\nChoose an option: ");
    scanf("%d", &choice);

    if (choice == 1) {
        greetUser();
    } else if (choice == 2) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        printf("Sum: %d\n", add(a, b));
    } else {
        printf("Invalid choice!\n");
    }
}

int main() {
    printf("Welcome to DevOps C App\n");
    menu();
    return 0;
}
 
