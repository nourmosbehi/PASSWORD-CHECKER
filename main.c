#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int length;
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSymbol = 0;
    int i;

    printf("Enter your password: ");
    scanf("%99s", password);

    length = strlen(password);

    for(i = 0; i < length; i++) {
        if(isupper(password[i]))
            hasUpper = 1;
        else if(islower(password[i]))
            hasLower = 1;
        else if(isdigit(password[i]))
            hasDigit = 1;
        else
            hasSymbol = 1;
    }

    printf("\nPassword analysis:\n");

    if(length >= 8)
        printf("[OK] Length >= 8\n");
    else
        printf("[X] Length < 8\n");

    if(hasUpper)
        printf("[OK] Uppercase letter\n");
    else
        printf("[X] No uppercase letter\n");

    if(hasLower)
        printf("[OK] Lowercase letter\n");
    else
        printf("[X] No lowercase letter\n");

    if(hasDigit)
        printf("[OK] Contains digit\n");
    else
        printf("[X] No digit\n");

    if(hasSymbol)
        printf("[OK] Contains symbol\n");
    else
        printf("[X] No symbol\n");

    if(length >= 8 && hasUpper && hasLower && hasDigit && hasSymbol)
        printf("\nPassword strength: STRONG\n");
    else if(length >= 6 && hasDigit && hasLower)
        printf("\nPassword strength: MEDIUM\n");
    else
        printf("\nPassword strength: WEAK\n");

    return 0;
}
