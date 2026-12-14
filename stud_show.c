#include "student.h"

void show_records(Student *head)
{
    Student *temp = head;

    if (head == NULL) {
        printf("No student records available.\n");
        return;
    }

    printf("\n--------------------------------------------------\n");
    printf("%-10s %-25s %-10s\n",
           "Roll No.", "Name", "Percentage");
    printf("--------------------------------------------------\n");

    while (temp != NULL) {
        printf("%-10d %-25s %-10.2f\n",
               temp->rollno,
               temp->name,
               temp->percentage);

        temp = temp->next;
    }

    printf("--------------------------------------------------\n");
}