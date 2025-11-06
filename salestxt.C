/*
Name: Rabut Re Shalom
Reg No: PA106/G/29293/25
Description about an assignment about a fil3 storing daily transsctions
*/
#include <stdio.h>

int main() {
    FILE *fp;
    float amount, total = 0;

    fp = fopen("sales.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    while (fscanf(fp, "%f", &amount) == 1) {
        total += amount;
    }

    printf("Total sales for the day: %.2f\n", total);

    fclose(fp);
    return 0;
}
