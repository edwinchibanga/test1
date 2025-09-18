#include <stdio.h>

int main() {
    char name[100];
    int age;


    char myName[] = "Edwin";
    int myAge = 25;
    char myHobby[] = "Coding";


    printf("My name is %s.\n", myName);
    printf("I am %d years old.\n", myAge);
    printf("My favorite hobby is %s.\n", myHobby);

    // Ask for user input
    printf("Enter your name: ");
    scanf("%99s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    // Print greeting message
    printf("Hello, %s! You are %d years old.\n", name, age);

    return 0;
}
