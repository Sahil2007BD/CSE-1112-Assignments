#include <stdio.h>
#include <string.h>
int main() {
    int n; char str[50][50], temp[50];
    printf("Enter number of strings: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%s", str[i]);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(str[i], str[j]) > 0) { strcpy(temp, str[i]); strcpy(str[i], str[j]); strcpy(str[j], temp); }
    printf("Sorted strings:\n");
    for (int i = 0; i < n; i++) printf("%s\n", str[i]);
    return 0;
}
