#include<stdio.h>

int main()
{
printf("Welcome to DevOps C App\n");
return 0;
greetuser();
}



// Function to print greeting with user's name
void greetUser() {
    char name[50]; // buffer to store user input

    printf("Enter your name: ");
    scanf("%49s", name); // read input safely, limiting to 49 chars

    printf("Hello, %s! Welcome!\n", name);
}

void menu() {
    int choice;
    printf("Menu:\n1. Greet User\n2. Calculator\nChoose an option: ");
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
}
