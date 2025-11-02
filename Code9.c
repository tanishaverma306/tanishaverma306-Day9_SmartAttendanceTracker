#include <stdio.h>

int main() {
    int N, i, P;
    int eligible = 0, notEligible = 0;
    float percent, totalPercent = 0.0;

    printf("Enter total number of students: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Enter attendance for student %d (out of 30): ", i);
        scanf("%d", &P);

        percent = (P / 30.0) * 100;
        totalPercent += percent;

        if (percent >= 75.0)
            printf("Student %d: %f - Eligible\n", i, percent);
        else
            printf("Student %d: %f - Not Eligible\n", i, percent);

        if (percent >= 75.0)
            eligible++;
        else
            notEligible++;
    }

    printf("\nClass Summary:\n");
    printf("Total Students: %d\n", N);
    printf("Eligible Students: %d\n", eligible);
    printf("Not Eligible: %d\n", notEligible);
    printf("Average Attendance: %f\n", totalPercent / N);

    return 0;
}

