//program to read total seconds and convert it into days, hours, minutes and seconds
#include <stdio.h>      

int main() {
    long total_seconds;
    int days, hours, minutes, remaining_seconds;

    printf("Enter total seconds: ");
    scanf("%ld", &total_seconds);

    days = total_seconds / 86400;
    remaining_seconds = total_seconds % 86400;
    hours = remaining_seconds / 3600;
    remaining_seconds = remaining_seconds % 3600;
    minutes = remaining_seconds / 60;
    remaining_seconds = remaining_seconds % 60;

    printf("Total seconds: %ld\n", total_seconds);
    printf("Days: %d\n", days);
    printf("Hours: %d\n", hours);
    printf("Minutes: %d\n", minutes);
    printf("Seconds: %d\n", remaining_seconds);

    return 0;
}