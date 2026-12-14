#include "student.h"

Student *find_by_roll(Student *head, int roll)
{
    while (head != NULL) {
        if (head->rollno == roll)
            return head;

        head = head->next;
    }

    return NULL;
}

void clear_input(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

void delete_all_records(Student **head)
{
    free_list(head);

    printf("All records deleted from memory.\n");
}

void reverse_list(Student **head)
{
    Student *prev = NULL;
    Student *current = *head;
    Student *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    *head = prev;

    printf("List reversed successfully.\n");
}

void free_list(Student **head)
{
    Student *temp;
    Student *next;

    temp = *head;

    while (temp != NULL) {
        next = temp->next;
        free(temp);
        temp = next;
    }

    *head = NULL;
}