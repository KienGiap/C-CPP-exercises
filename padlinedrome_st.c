#include<stdio.h>
#include<stdlib.h>
#include<string.h>

_Bool isPalindrome(char *input) 
{
    int size = strlen(input);
    // printf("strlen: %d\n",size);
    for (int i = 0; i < (size)/2; i++) {
        // printf("i: %d, [i]: %c, [size-i-2]:idx %d %c \n ",i,input[i],size-i-1,input[size-i-1]);
        if (input[i] != input[size - i - 1]) {
            return 0;
        }
    }
    return 1;
}


int main()
{
    // Test cases for palindromes
    char *tests[] = {
        "a",           // True - single char
        "aa",          // True - two same chars
        "aba",         // True - odd palindrome
        "abba",        // True - even palindrome
        "racecar",     // True - classic palindrome
        "madam",       // True - classic palindrome
        "noon",        // True - classic palindrome
        "helleh",      // True - from your test
        "ab",          // False - not palindrome
        "abc",         // False - not palindrome
        "abcd",        // False - not palindrome
        "helleho",     // False - not palindrome
        "hello",       // False - not palindrome
        "world",       // False - not palindrome
    };
    
    int num_tests = sizeof(tests) / sizeof(tests[0]);
    
    for (int i = 0; i < num_tests; i++) {
        _Bool result = isPalindrome(tests[i]);
        printf("\"%s\" -> %s\n", tests[i], result ? "True" : "False");
    }
    
    return 0;
}