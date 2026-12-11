#include<stdio.h>
#include<stdlib.h>
#include<string.h>

_Bool isPalindrome(int num) 
{
    int temp = num; // store variable to compare later
    int new_num = 0;
    while(num) {
        new_num = (new_num * 10) + (num % 10);
        // 0 * 10 + 1234321 % 10 = 0 + 1
        // 1 * 10 + 123432 % 10 = 
        num /= 10;
    }
    return (temp == new_num);
}


int main()
{
    int num = 212343212;
    printf("parlindrom:? %s\n", isPalindrome(num) ?  "True" : "False");
    return 0;
}