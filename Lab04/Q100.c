#include <stdio.h>
int main() {
    FILE *fp; int n, i, roll; char name[50]; float marks;
    fp=fopen("SVNITSTUDENT.JAVA","w");
    if (fp==NULL) { printf("File cannot be created"); return 1; }
    printf("Enter number of students: "); scanf("%d",&n);
    for(i=0;i<n;i++) {
        printf("Enter roll number, name and total marks: ");
        scanf("%d %49s %f",&roll,name,&marks);
        fprintf(fp,"%d %s %.2f\n",roll,name,marks);
    }
    fclose(fp);
    printf("Student details saved in SVNITSTUDENT.JAVA");
    return 0;
}
