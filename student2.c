#include <stdio.h>

#define MAX 100

// Structure
typedef struct {
    int id;
    char name[50];
    float marks;
} Student;

// Access from student1.c
extern int count;
extern Student students[MAX];

// STACK (Undo system)
Student undoStack[MAX];
int top = -1;

// QUEUE (Processing system)
int queue[MAX];
int front = -1, rear = -1;

// Function 1: Push Undo
void pushUndo(Student s) {
    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    undoStack[++top] = s;
}

// Function 2: Pop Undo (REAL FIX)
void popUndo() {
    if (top == -1) {
        printf("Nothing to undo!\n");
        return;
    }

    students[count++] = undoStack[top--];
    printf("Undo successful! Student restored.\n");
}

// Function 3: Enqueue
void enqueueStudent(int id) {
    if (rear == MAX - 1) {
        printf("Queue Full!\n");
        return;
    }

    if (front == -1)
        front = 0;

    queue[++rear] = id;
    printf("Student ID %d added to queue\n", id);
}

// Function 4: Dequeue
void dequeueStudent() {
    if (front == -1 || front > rear) {
        printf("Queue Empty!\n");
        return;
    }

    printf("Processing student ID: %d\n", queue[front++]);
}

// Function 5: Calculate Average
void calculateAverage() {
    if (count == 0) {
        printf("No students available!\n");
        return;
    }

    float sum = 0;

    for (int i = 0; i < count; i++) {
        sum += students[i].marks;
    }

    printf("Average Marks = %.2f\n", sum / count);
}