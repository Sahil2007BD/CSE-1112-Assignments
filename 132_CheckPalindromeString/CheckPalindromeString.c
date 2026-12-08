#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, isPal = 1;
    printf("Enter a string: ");
    gets(str);
    j = strlen(str) - 1;
    for (i = 0; i < j; i++, j--) {
        if (str[i] != str[j]) { isPal = 0; break; }
    }
    if (isPal) printf("Palindrome.\n");
    else printf("Not a palindrome.\n");
    return 0;
}
