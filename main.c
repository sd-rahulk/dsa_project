#include <stdio.h>
#include <stdlib.h>

// student1.c functions
void addStudent();
void displayStudents();
void searchStudent();
void deleteStudent();
void updateStudent();

// student2.c functions
void pushUndo(int id);
void popUndo();
void enqueueStudent(int id);
void dequeueStudent();
void calculateAverage();

// main functions
void showHeader();
void menu();
void handleChoice(int choice);
void pauseScreen();

int main() {
    int choice;

    while (1) {
        showHeader();
        menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        handleChoice(choice);
    }

    return 0;
}

// Function 1
void showHeader() {
    printf("\n==============================\n");
    printf(" STUDENT RECORD MANAGEMENT\n");
    printf("==============================\n");
}

// Function 2
void menu() {
    printf("\n1. Add Student");
    printf("\n2. Display Students");
    printf("\n3. Search Student");
    printf("\n4. Delete Student");
    printf("\n5. Update Student");
    printf("\n6. Calculate Average Marks");
    printf("\n7. Undo Last Action (Stack)");
    printf("\n8. Process Queue");
    printf("\n9. Exit\n");
}

// Function 3
void handleChoice(int choice) {
    int id;

    switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            displayStudents();
            break;
        case 3:
            searchStudent();
            break;
        case 4:
            deleteStudent();
            break;
        case 5:
            updateStudent();
            break;
        case 6:
            calculateAverage();
            break;
        case 7:
            popUndo();
            break;
        case 8:
            dequeueStudent();
            break;
        case 9:
            printf("Exiting...\n");
            exit(0);
        default:
            printf("Invalid choice!\n");
    }

    pauseScreen();
}

// Function 4
void pauseScreen() {
    printf("\nPress Enter to continue...");
    getchar();
    getchar();
}