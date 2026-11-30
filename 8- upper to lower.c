#include <stdio.h>
int main() {
    char ch;
    printf("Enter upper case alphabet: ");
    scanf("%c", &ch);
    ch = ch + 32;
    printf("Lower case: %c", ch);
    return 0;
}
