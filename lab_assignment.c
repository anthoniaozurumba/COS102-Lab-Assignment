#include <stdio.h>

int main() {
    int angle1, angle2, angle3;

    printf("Enter first angle: ");
    scanf("%d", &angle1);

    printf("Enter second angle: ");
    scanf("%d", &angle2);

    angle3 = 180 - (angle1 + angle2);

    if (angle1 <= 0 || angle2 <= 0 || angle3 <= 0) {
        printf("Invalid triangle.\n");
    }
    else if (angle1 == 90 || angle2 == 90 || angle3 == 90) {
        printf("The triangle is a right-angled triangle.\n");
    }
    else {
        printf("The triangle is NOT a right-angled triangle.\n");
    }

    return 0;
}



#include <stdio.h>

int main() {
    int num, original, remainder, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    if (original == reverse) {
        printf("%d is a Palindrome.\n", original);
    }
    else {
        printf("%d is NOT a Palindrome.\n", original);
    }

    return 0;
}
