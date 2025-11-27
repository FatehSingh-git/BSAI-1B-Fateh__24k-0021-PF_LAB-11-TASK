#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    char name[50];
    int roll;
    float marks[3];
    float percentage;
    char grade[3];
};

void calculateGrade(struct Student *s) {
    if (s->percentage >= 90) strcpy(s->grade, "A+");
    else if (s->percentage >= 80) strcpy(s->grade, "A");
    else if (s->percentage >= 70) strcpy(s->grade, "B+");
    else if (s->percentage >= 60) strcpy(s->grade, "B");
    else if (s->percentage >= 50) strcpy(s->grade, "C");
    else strcpy(s->grade, "F");
}

int main() {
    struct Student S[MAX];
    int n, i, j;
    float totalClass = 0, classAvg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\n--- Enter details of student %d ---\n", i + 1);
        printf("Name: ");
        scanf("%s", S[i].name);
        printf("Roll Number: ");
        scanf("%d", &S[i].roll);

        float sum = 0;
        for (j = 0; j < 3; j++) {
            do {
                printf("Enter marks in subject %d (0-100): ", j + 1);
                scanf("%f", &S[i].marks[j]);
            } while (S[i].marks[j] < 0 || S[i].marks[j] > 100);
            sum += S[i].marks[j];
        }
        S[i].percentage = sum / 3;
        calculateGrade(&S[i]);
        totalClass += S[i].percentage;
    }

    // Calculate Class Average
    classAvg = totalClass / n;

    // Display details
    printf("\n=========== Student Result ===========\n");
    for (i = 0; i < n; i++) {
        printf("%s\tRoll: %d\tPer: %.2f\tGrade: %s\n", S[i].name, S[i].roll, S[i].percentage, S[i].grade);
    }

    printf("\nClass Average = %.2f\n", classAvg);

    // Students above / below average
    printf("\n--- Above Class Average ---\n");
    for (i = 0; i < n; i++)
        if (S[i].percentage > classAvg)
            printf("%s (%.2f)\n", S[i].name, S[i].percentage);

    printf("\n--- Below Class Average ---\n");
    for (i = 0; i < n; i++)
        if (S[i].percentage < classAvg)
            printf("%s (%.2f)\n", S[i].name, S[i].percentage);

    return 0;
}

