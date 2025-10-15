#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string answer1 = get_string("What is your name?\n");
    printf("Hello, %s!\n", answer1);
}
