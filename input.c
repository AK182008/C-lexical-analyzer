#include <stdio.h>

#define MAX_COUNT 5

/* Multi-line comment:
   Helper function to add two integers */
int addNumbers(int first, int second) {
    return first + second;
}

int main() {
    int count = 0;
    float average = 12.5;
    char grade = 'A';
    char label[] = "Result";

    // Single-line comment: loop and relational checks
    for (int i = 1; i <= MAX_COUNT; i++) {
        count = addNumbers(count, i);
    }

    if (count >= 15 && average != 0.0) {
        average = (float)count / MAX_COUNT;
        printf("%s: %d, %.2f (%c)\n", label, count, average, grade);
    } else {
        count--;
    }

    return 0;
}

