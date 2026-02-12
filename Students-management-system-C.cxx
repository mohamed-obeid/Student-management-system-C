#include <stdio.h>

// Function declarations
void addStudent(int ids[], float marks[][4], int *count);
void displayStudents(int ids[], float marks[][4], int count);
void searchStudent(int ids[], float marks[][4], int count);

int main() {
    int ids[50];
    float marks[50][4];
    int count = 0;
    int choice;

    do {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addStudent(ids, marks, &count);
                break;
            case 2:
                displayStudents(ids, marks, count);
                break;
            case 3:
                searchStudent(ids, marks, count);
                break;
            case 4:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}

// Add student
void addStudent(int ids[], float marks[][4], int *count) {

    printf("Enter Student ID: ");
    scanf("%d", &ids[*count]);

    for(int i = 0; i < 4; i++) {
        printf("Enter mark %d: ", i + 1);
        scanf("%f", &marks[*count][i]);
    }

    (*count)++;
    printf("Student added successfully.\n");
}

// Display students
void displayStudents(int ids[], float marks[][4], int count) {

    if(count == 0) {
        printf("No students to display.\n");
        return;
    }

    for(int i = 0; i < count; i++) {

        float sum = 0;

        printf("\nID: %d\n", ids[i]);

        for(int j = 0; j < 4; j++) {
            printf("Mark %d: %.2f\n", j + 1, marks[i][j]);
            sum += marks[i][j];
        }

        printf("Average: %.2f\n", sum / 4);
    }
}

// Search student
void searchStudent(int ids[], float marks[][4], int count) {

    int searchID;
    int found = 0;

    printf("Enter Student ID to search: ");
    scanf("%d", &searchID);

    for(int i = 0; i < count; i++) {

        if(ids[i] == searchID) {

            float sum = 0;
            printf("\nStudent Found!\n");

            for(int j = 0; j < 4; j++) {
                printf("Mark %d: %.2f\n", j + 1, marks[i][j]);
                sum += marks[i][j];
            }

            printf("Average: %.2f\n", sum / 4);

            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Student not found.\n");
    }
}