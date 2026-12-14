#include "student.h"

int main(void)
{
    Student *head = NULL;
    char choice, option;

    load_records(&head);

    while (1) {
        printf("\n******** STUDENT RECORD MENU ********\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all records\n");
        printf("r/R : Reverse the list\n");
        printf("Enter your choice: ");

        if (scanf(" %c", &choice) != 1)
            break;

        switch (tolower((unsigned char)choice)) {
            case 'a':
                add_record(&head);
                break;

            case 'd':
                delete_record(&head);
                break;

            case 's':
                show_records(head);
                break;

            case 'm':
                modify_record(head);
                break;

            case 'v':
                if (save_records(head))
                    printf("Records saved successfully.\n");
                else
                    printf("Error saving records.\n");
                break;

            case 't':
                sort_records(&head);
                break;

            case 'l':
                delete_all_records(&head);
                break;

            case 'r':
                reverse_list(&head);
                break;

            case 'e':
                printf("S/s : Save and exit\n");
                printf("E/e : Exit without saving\n");
                printf("Enter choice: ");
                scanf(" %c", &option);

                if (tolower((unsigned char)option) == 's') {
                    if (!save_records(head))
                        printf("Error saving records.\n");
                }

                free_list(&head);
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    free_list(&head);
    return 0;
}