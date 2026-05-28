// Declare the allheader files that are used in this project
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX 100

char stuName[MAX][30]; // Array to store student names
int totalPresent[MAX]={0}; // Array to store total present days for each student
int totalAbsent[MAX]={0}; // Array to store total absent days for each student
int indexNumber = 0; // Index to keep track of the number of students

void addStudent(){
    int i, num,add;

    if(indexNumber >= MAX){
        printf("Maximum student limit reached. Cannot add more students.\n");
        return;
    }
    if (indexNumber == 0){
        printf("Enter the number of students to add: ");
        scanf("%d", &num);
        for(i=0; i<num; i++){
            printf("Enter name of student %d: ", i+1);
            scanf("%s", stuName[indexNumber]);
            indexNumber++;
        }
    } else {
        printf("Enter the number of students to add: ");
        scanf("%d", &num);
        add = num + indexNumber;
        for(i=indexNumber; i<add; i++){
            printf("Enter name of student %d: ", indexNumber+1);
            scanf("%s", stuName[indexNumber]);
            indexNumber++;
        }
    }
} 


void takeAttendance(){
    int i;
    if(indexNumber == 0){
        printf("No students available. Please add students first.\n");
        return;
    }
    for(i=0; i<indexNumber; i++){
        char status;
        printf("Is %d.%s present? (y/n): ", i+1, stuName[i]);
        scanf(" %c", &status);
        if(status == 'y' || status == 'Y'){
            totalPresent[i]++;
        } else if(status == 'n' || status == 'N'){
            totalAbsent[i]++;
        } else {
            printf("Invalid input. Please enter 'y' or 'n'.\n");
            i--; // Repeat the attendance for the same student
        }
    }
}

void checkAttendance(){
    int i;
    printf("\n        Total present | Total absent      \n");
    for(i=0;i<indexNumber;i++){
        printf("%s",stuName[i]);
        printf("            %d          %d      \n",totalPresent[i],totalAbsent[i]);
    }
}


void removeStudent(){
    int i, j;
    char name[30];
    if(indexNumber == 0){
        printf("No students available. Please add students first.\n");
        return;
    }
    printf("Enter the name of the student to remove: ");
    scanf("%s", name);
    for(i=0; i<indexNumber; i++){
        if(strcmp(stuName[i], name) == 0){
            for(j=i; j<indexNumber-1; j++){
                strcpy(stuName[j], stuName[j+1]);
                totalPresent[j] = totalPresent[j+1];
                totalAbsent[j] = totalAbsent[j+1];
            }
            indexNumber--;
            printf("Student %s removed successfully.\n", name);
            return;
        }
    }
    printf("Student %s not found.\n", name);
}


// Define the main function
int main(){
    int choice;
    while(1){
        printf("\nStudent Attendance Management System\n");
        printf("1. For Add Student\n");  
        printf("2. For Take Attendance\n");
        printf("3. For Check Attendance\n");
        printf("4. For Remove Student\n");
        printf("5. For Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                addStudent();
                break;
            case 2:
                takeAttendance();
                break;
            case 3:
                checkAttendance();
                break;
            case 4:
                removeStudent();
                break;
            case 5:
                printf("Exiting the program. Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}