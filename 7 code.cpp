#include <stdio.h>
#include <string.h>

int main() {
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};

    char courses[4][5][20] = {
        {"Math", "Physics", "English"},
        {"Biology", "Chemistry"},
        {"Math", "Physics", "CS", "Art"},
        {"History", "Math", "Physics", "Chemistry", "English"}
    };

    int courseCount[4] = {3, 2, 4, 5};

    printf("Students and Their Registered Courses:\n");
    for (int i = 0; i < 4; i++) {
        printf("%s: ", students[i]);
        for (int j = 0; j < courseCount[i]; j++) {
            printf("%s ", courses[i][j]);
        }
        printf("\n");
    }

    char searchCourse[20];
    printf("\nEnter a course to find enrolled students: ");
    scanf("%s", searchCourse);

    printf("\nStudents taking %s:\n", searchCourse);
    int found = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < courseCount[i]; j++) {
            if (strcmp(courses[i][j], searchCourse) == 0) {
                printf("%s\n", students[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found) {
        printf("No student is taking this course.\n");
    }

    printf("\nOverloaded Students (more than 3 courses):\n");
    for (int i = 0; i < 4; i++) {
        if (courseCount[i] > 3) {
            printf("%s (%d courses)\n", students[i], courseCount[i]);
        }
    }

    return 0;
}


