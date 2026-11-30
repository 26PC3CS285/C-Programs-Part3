#include <stdio.h>
int main() {
    int n;
    printf("Enter five digit number: ");
    scanf("%d", &n);
    printf("Last digit: %d\n", n % 10);
    printf("Last two digits: %d\n", n % 100);
    printf("Last three digits: %d\n", n % 1000);
    return 0;
}
