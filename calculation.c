/* calculation.c */
#include <string.h>
#include "calculation.h"

int grade_to_point(char grade[]) {
    if (strcmp(grade, "O") == 0) return 10;
    if (strcmp(grade, "A+") == 0) return 9;
    if (strcmp(grade, "A") == 0) return 8;
    if (strcmp(grade, "B+") == 0) return 7;
    if (strcmp(grade, "B") == 0) return 6;
    if (strcmp(grade, "C") == 0) return 5;
    return 0;
}

float calculate_sgpa(int credits[], char grades[][3], int n) {
    int total_credits = 0, total_points = 0;

    for (int i = 0; i < n; i++) {
        int gp = grade_to_point(grades[i]);
        total_credits += credits[i];
        total_points += credits[i] * gp;
    }
    return (float)total_points / total_credits;
}
