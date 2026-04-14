#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure
typedef struct {
    int id;
    char name[50];
    float marks;
} Student;

// Global storage
Student students[MAX];
int count = 0;

// Declare undo function
extern void pushUndo(Student);

// Function 1: Add Student
void addStudent() {
    if (count >= MAX) {
        printf("Database full!\n");
        return;
    }

    printf("Enter ID: ");
    scanf("%d", &students[count].id);

    printf("Enter Name: ");
    scanf(" %[^\n]", students[count].name);

    printf("Enter Marks: ");
    scanf("%f", &students[count].marks);

    count++;
    printf("Student added successfully!\n");
}

// Function 2: Display Students
void displayStudents() {
    if (count == 0) {
        printf("No records found!\n");
        return;
    }

    printf("\n--- Student Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Marks: %.2f\n",
               students[i].id,
               students[i].name,
               students[i].marks);
    }
}

// Function 3: Search Student
void searchStudent() {
    int id, found = 0;

    printf("Enter ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            printf("Found -> ID: %d | Name: %s | Marks: %.2f\n",
                   students[i].id,
                   students[i].name,
                   students[i].marks);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }
}

// Function 4: Delete Student (FIXED)
void deleteStudent() {
    int id, found = 0;

    printf("Enter ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {

            // 🔥 Save BEFORE deleting
            pushUndo(students[i]);

            for (int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }

            count--;
            found = 1;
            printf("Student deleted successfully!\n");
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }
}

// Function 5: Update Student
void updateStudent() {
    int id, found = 0;

    printf("Enter ID to update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            printf("Enter new name: ");
            scanf(" %[^\n]", students[i].name);

            printf("Enter new marks: ");
            scanf("%f", &students[i].marks);

            printf("Student updated successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }
}