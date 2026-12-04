#include <stdio.h>
struct Student { int roll; char name[50]; int marks; };
void displayAbove500(struct Student s[], int n) {
    int i;
    for (i = 0; i < n; i++)
        if (s[i].marks > 500)
            printf("%d  %s  %d\n", s[i].roll, s[i].name, s[i].marks);
}
int main() {
    struct Student s[10]; int i;
    for (i = 0; i < 10; i++) {
        printf("Enter roll, name and total marks for student %d: ", i+1);
        scanf("%d %49s %d", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("Students scoring above 500:\n");
    displayAbove500(s, 10);
    return 0;
}
