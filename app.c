#include<stdio.h>

int main()
{
printf("Welcome to DevOps C App\n");
return 0;
greetuser();
int a,b;
printf("Enter two numbers to add\n");
scanf("%d %d",&a,&b);
printf("Sum: ",add(a,b));
}



// Function to print greeting with user's name
void greetUser() {
    char name[50]; // buffer to store user input

    printf("Enter your name: ");
    scanf("%49s", name); // read input safely, limiting to 49 chars

    printf("Hello, %s! Welcome!\n", name);
}

int add(int a, int b)
{
return a+b;
}

