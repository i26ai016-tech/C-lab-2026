#include <stdio.h>
int main() {
    FILE *fp; int roll; char name[50]; float marks;
    fp=fopen("SVNITSTUDENT.DAT","a");
    if (fp==NULL) { printf("Cannot open file"); return 1; }
    printf("Enter roll number, name and total marks: ");
    scanf("%d %49s %f",&roll,name,&marks);
    fprintf(fp,"%d %s %.2f\n",roll,name,marks);
    fclose(fp);
    printf("Record appended successfully");
    return 0;
}
