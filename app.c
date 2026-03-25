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


