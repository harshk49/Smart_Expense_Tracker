#include <stdio.h>

int main() {
    printf("Welcome to Smart Expense Tracker\n");
    printf("Enter Your Name: ");
    char name[50];
    scanf("%s",name);
    printf("Hello, %s! What's you monthly budget? ₹", name);
    int budget;
    scanf("%d", &budget);
    printf("Your monthly budget is: %d\n", budget);
    if(budget<1000)
    printf("Warning: Your budget is below the recommended minimum.\n");
    return 0;
}