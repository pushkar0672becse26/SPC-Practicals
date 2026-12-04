/*
   Program : Print "Hello, C!" on the screen
   Purpose : To understand comments, main() and basic C syntax
*/

#include <stdio.h>   // stdio.h is needed for printf()

// Every C program starts executing from main()
int main()
{
    // printf() prints text on the screen
    printf("Hello, C!\n");

    // \n moves to the next line and \t gives a tab space
    printf("Welcome to\tStructured Programming\n");

    /* This is a multi-line comment.
       The compiler ignores it. */
    printf("Every statement in C ends with a semicolon\n");

    return 0;   // 0 means the program ended successfully
}
