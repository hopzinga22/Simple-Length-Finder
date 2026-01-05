#include <stdio.h>

void lengthFinder(char* str, int* length);

int main() {

    char stringValue[100];
    int stringLength = 0;

    printf("Input any word to get its length: \n");
    scanf("%s", stringValue);

    lengthFinder(stringValue, &stringLength);

    printf("%d\n", stringLength);

    return 0;
}

void lengthFinder(char* str, int* length) {

    char* p = str;

    while (*p != '\0') {
        (*length)++;
        p++;
    }
}
