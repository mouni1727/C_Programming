#include<stdio.h>
#include<stdbool.h>
#include<string.h>

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
}student;

void printstudent(student student);
int main() {

    //struct = a custom container that holds multiple
    //          pieces of related information.
    //          similar ti objects in other languages

    student student1 = {"mouni",30,2.5,true};
    student student2 = {"pardhu",30,1.0,false};
    student student3 = {0};

    strncpy(student3.name, "sasi",5);
    student3.age = 40;
    student3.gpa = 4.0;
    student3.isFullTime = true;

    printstudent(student1);
    printstudent(student2);

   // printf("%s\n",student3.name);//. is a student number operater.
   // printf("%d\n",student3.age);
   // printf("%.2f\n",student3.gpa);
   // printf("%s\n",(student3.isFullTime)? "yes" : "no");

    return 0;

}

void printstudent(student student){
    
    printf("name :%s\n",student.name);//. is a student number operater.
    printf("age :%d\n",student.age);
    printf("gpa :%.2f\n",student.gpa);
    printf("FullTime :%s\n",(student.isFullTime)? "yes" : "no");
    printf("\n");
}