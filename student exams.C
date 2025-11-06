/*
Name: Rabut Re Shalom
Reg No: PA106/G/29293/25
Description about an assignment about a file containing a students name registration number and total marks.
*/
#include <stdio.h>

struct Student {
    char name[50];
    int regNo;
    float totalMarks;
};

int main() {
    FILE *fp;
    struct Student s;

    fp = fopen("results.dat", "rb"); 
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Name\t\tMarks\n");

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        printf("%s\t%.2f\n", s.name, s.totalMarks);
    }

    fclose(fp);
    return 0;
}
