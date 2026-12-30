#include <stdbool.h>

bool isPalindrome(int x)
{
    int reverse = 0, digit;

    if (x != 0 && x%10==0) {
        return false;
    }

    while (x > reverse) {
        digit = x % 10;
        reverse = reverse * 10 + digit;
        x /= 10;
    }

    return (x == reverse || x == reverse / 10);
}