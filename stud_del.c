#include "student.h"

void delete_record(Student **head)
{
    Student *temp, *prev;
    char choice, name[50];
    int roll, found = 0;

    if (*head == NULL) {
        printf("No student records available.\n");
        return;
    }

    printf("R/r : Delete by roll number\n");
    printf("N/n : Delete by name\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (tolower((unsigned char)choice) == 'r') {
        printf("Enter roll number: ");

        if (scanf("%d", &roll) != 1) {
            clear_input();
            printf("Invalid roll number.\n");
            return;
        }
    }
    else if (tolower((unsigned char)choice) == 'n') {
        clear_input();

        printf("Enter student name: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0';

        temp = *head;

        while (temp != NULL) {
            if (strcmp(temp->name, name) == 0) {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                found++;
            }
            temp = temp->next;
        }

        if (found == 0) {
            printf("Record not found.\n");
            return;
        }

        printf("Enter roll number to delete: ");

        if (scanf("%d", &roll) != 1) {
            clear_input();
            printf("Invalid roll number.\n");
            return;
        }
    }
    else {
        printf("Invalid choice.\n");
        return;
    }

    temp = *head;
    prev = NULL;

    while (temp != NULL && temp->rollno != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Record not found.\n");
        return;
    }

    if (prev == NULL)
        *head = temp->next;
    else
        prev->next = temp->next;

    free(temp);

    printf("Record deleted successfully.\n");
}