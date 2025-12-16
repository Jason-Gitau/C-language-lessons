#include <stdio.h>
#include <string.h>

int main(){
    char name[50];
    int age;
    char course[20];

    printf("hello my name is Jarvis and i want to know if you are allowed to take Opium, kindly fill in the details below\n\n");

    printf("what is your name: ");
    scanf("%s",name);

    printf("how old are you: ");
    scanf("%d",&age);

    printf("what course do you do(enter the course in initials): ");
    scanf("%s",course);


    //logic
    if (age >= 18 && strcmp(course, "MCS") == 0) {
        printf("you can do Opium\n");

    }else{
        printf("Kindly keep of Opium");
    }

    return 0;


}

