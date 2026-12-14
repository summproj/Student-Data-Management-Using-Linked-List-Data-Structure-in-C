#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct student {
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} Student;

void add_record(Student **head);
void delete_record(Student **head);
void show_records(Student *head);
void modify_record(Student *head);
int save_records(Student *head);
void load_records(Student **head);
void sort_records(Student **head);
void delete_all_records(Student **head);
void reverse_list(Student **head);
void free_list(Student **head);
Student *find_by_roll(Student *head, int roll);
void clear_input(void);

#endif