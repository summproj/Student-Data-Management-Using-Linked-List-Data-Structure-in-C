#include "student.h"

int save_records(Student *head)
{
    FILE *fp;
    Student *temp;

    fp = fopen("student.dat", "wb");

    if (fp == NULL)
        return 0;

    temp = head;

    while (temp != NULL) {
        size_t length = strlen(temp->name) + 1;

        if (fwrite(&temp->rollno, sizeof(int), 1, fp) != 1 ||
            fwrite(temp->name, 1, length, fp) != length ||
            fwrite(&temp->percentage, sizeof(float), 1, fp) != 1) {
            fclose(fp);
            return 0;
        }

        temp = temp->next;
    }

    fclose(fp);
    return 1;
}

void load_records(Student **head)
{
    FILE *fp;
    Student *newnode, *tail = NULL;
    int roll, ch;
    float percentage;
    char name[50];

    fp = fopen("student.dat", "rb");

    if (fp == NULL)
        return;

    while (fread(&roll, sizeof(int), 1, fp) == 1) {
        size_t i = 0;
        int too_long = 0;

        while ((ch = fgetc(fp)) != EOF && ch != '\0') {
            if (i < sizeof(name) - 1)
                name[i++] = (char)ch;
            else
                too_long = 1;
        }

        name[i] = '\0';

        if (ch == EOF || too_long)
            break;

        if (fread(&percentage, sizeof(float), 1, fp) != 1)
            break;

        if (roll <= 0 || name[0] == '\0' ||
            percentage < 0 || percentage > 100)
            continue;

        if (find_by_roll(*head, roll) != NULL)
            continue;

        newnode = (Student *)malloc(sizeof(Student));

        if (newnode == NULL)
            break;

        newnode->rollno = roll;
        strcpy(newnode->name, name);
        newnode->percentage = percentage;
        newnode->next = NULL;

        if (*head == NULL)
            *head = newnode;
        else
            tail->next = newnode;

        tail = newnode;
    }

    fclose(fp);
}