#include <stdio.h>

struct Expense{
    char name[50];
    float amount;
};

void addExpense(){
struct Expense e;
FILE *fp = fopen("expenses.txt","a");

printf("Enter expense name(use _ instead of space):");
scanf(" %s", e.name);

printf("Enter amount:");
scanf("%f", &e.amount);

fprintf(fp, "%s %.2f\n", e.name, e.amount);
fclose(fp);

printf("Expense added successfully.\n");
}

void viewExpenses(){
struct Expense e;
FILE *fp = fopen("expenses.txt", "r");

if(fp == NULL){
    printf("No expenses found.\n");
    return;
}

float total = 0;
printf("\n--- Expense List ---\n");

while(fscanf(fp, "%s %f", e.name, &e.amount) != EOF){
    printf("%s : %.2f\n",e.name, e.amount);
    total += e.amount;
}

printf("Total Expenses: %.2f\n", total);
fclose(fp);
}

int main(){
    int option;

    while(1){
        printf("\n--- Expense Tracker ---\n");
        printf("1. Add Expense\n");
        printf("2. View Expense\n");
        printf("3. Exit\n");
        printf("Choose the option: ");
        scanf("%d", &option);

        if (option == 1) {
            addExpense();
        }
        else if (option == 2){
            viewExpenses();
        }
        else if (option == 3){
            break;
        }
        else{
            printf("Invalid option.\n");
        }
    }

    return 0;
}