#include<stdio.h>
int main(){
    int n, i, input;
    int present = 0;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for(i =1; i <= n; i++){
        printf("Enter 1 for present, 0 for absent: ");
        scanf("%d", &input);

        if(input == 1){
            present ++;
        }
    }

    printf("Attendance precentage = %.2f%%", (present * 100.0)/n);
    return 0;
}