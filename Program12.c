#include <stdio.h>
int main() {
    int age;
    printf("Enter the age:");
    scanf("%d",&age);

    if(age>0 && age<=13){
        printf("Child");
    }
    else if(age>=13 && age<=18){
        printf("Teenager");
    }
    else if(age>18){
        printf("Adult");
    }
    else{
        printf("Invalid Age");
    }
    return 0;
}
