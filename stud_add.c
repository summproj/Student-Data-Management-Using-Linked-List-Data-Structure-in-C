#include "student.h"

void add_record(Student **head)
{
    Student *newnode, *temp;
    int roll = 1;
    char name[50];
    float percentage;

    while (find_by_roll(*head, roll) != NULL)
        roll++;

    clear_input();

    printf("Enter student name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
        return;

    name[strcspn(name, "\n")] = '\0';

    if (strlen(name) == 0) {
        printf("Name cannot be empty.\n");
        return;
    }

    printf("Enter percentage: ");
    if (scanf("%f", &percentage) != 1 ||
        percentage < 0 || percentage > 100) {
        printf("Invalid percentage. Enter 0 to 100.\n");
        clear_input();
        return;
    }

    newnode = (Student *)malloc(sizeof(Student));

    if (newnode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    newnode->rollno = roll;
    strcpy(newnode->name, name);
    newnode->percentage = percentage;
    newnode->next = NULL;

    if (*head == NULL) {
        *head = newnode;
    } else {
        temp = *head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }

    printf("Student added successfully.\n");
    printf("Assigned Roll Number: %d\n", roll);
}