#include<stdio.h>
#include<stdlib.h>

typedef struct{
    char name[30];
    int marks;

} Student;

int main(){
    int n;
    scanf("%d", &n);
    Student *students = (Student *)malloc(n * sizeof(Student));

    int i;
    for(i=0;i<n;i++){
        scanf("%s", students[i].name);
        scanf("%d", &students[i].marks);
    }
    for(i=0;i<n;i++){
        if(students[i].marks > 75){
            printf("Name: %s\n", students[i].name);
            printf("Marks: %d\n", students[i].marks);
        }
    }

    free(students);
}