#include "student.h"

void sort_records(Student **head)
{
    Student *p, *q;
    char choice;

    if (*head == NULL || (*head)->next == NULL) {
        printf("Not enough records to sort.\n");
        return;
    }

    printf("N/n : Sort by name\n");
    printf("P/p : Sort by percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    if (tolower((unsigned char)choice) != 'n' &&
        tolower((unsigned char)choice) != 'p') {
        printf("Invalid choice.\n");
        return;
    }

    for (p = *head; p != NULL; p = p->next) {
        for (q = p->next; q != NULL; q = q->next) {
            int swap = 0;

            if (tolower((unsigned char)choice) == 'n') {
                if (strcmp(p->name, q->name) > 0)
                    swap = 1;
            }
            else {
                if (p->percentage < q->percentage)
                    swap = 1;
            }

            if (swap) {
                int r = p->rollno;
                float per = p->percentage;
                char nm[50];

                strcpy(nm, p->name);

                p->rollno = q->rollno;
                p->percentage = q->percentage;
                strcpy(p->name, q->name);

                q->rollno = r;
                q->percentage = per;
                strcpy(q->name, nm);
            }
        }
    }

    printf("Records sorted successfully.\n");
}