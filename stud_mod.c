#include "student.h"

void modify_record(Student *head)
{
    Student *temp, *target = NULL;
    char choice, name[50];
    int roll, count = 0;
    float percentage;

    if (head == NULL) {
        printf("No student records available.\n");
        return;
    }

    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (tolower((unsigned char)choice) == 'r') {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        target = find_by_roll(head, roll);
    }
    else if (tolower((unsigned char)choice) == 'n') {
        clear_input();

        printf("Enter student name: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0';

        temp = head;

        while (temp != NULL) {
            if (strcmp(temp->name, name) == 0) {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                target = temp;
                count++;
            }
            temp = temp->next;
        }

        if (count > 1) {
            printf("Enter roll number to modify: ");
            scanf("%d", &roll);

            target = find_by_roll(head, roll);

            if (target != NULL &&
                strcmp(target->name, name) != 0)
                target = NULL;
        }
    }
    else if (tolower((unsigned char)choice) == 'p') {
        printf("Enter percentage to search: ");
        scanf("%f", &percentage);

        temp = head;

        while (temp != NULL) {
            if (temp->percentage == percentage) {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                target = temp;
                count++;
            }
            temp = temp->next;
        }

        if (count > 1) {
            printf("Enter roll number to modify: ");
            scanf("%d", &roll);

            target = find_by_roll(head, roll);

            if (target != NULL &&
                target->percentage != percentage)
                target = NULL;
        }
    }
    else {
        printf("Invalid choice.\n");
        return;
    }

    if (target == NULL) {
        printf("Record not found.\n");
        return;
    }

    printf("Enter updated name: ");
    clear_input();

    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    if (strlen(name) == 0) {
        printf("Name cannot be empty.\n");
        return;
    }

    printf("Enter updated percentage: ");

    if (scanf("%f", &percentage) != 1 ||
        percentage < 0 || percentage > 100) {
        printf("Invalid percentage.\n");
        clear_input();
        return;
    }

    strcpy(target->name, name);
    target->percentage = percentage;

    printf("Record modified successfully.\n");
}