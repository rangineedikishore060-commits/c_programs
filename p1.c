#include <stdio.h>

int main() {
    long long num;
    int freq[10] = {0};  // frequency array for digits 0-9

    printf("Enter a number: ");
    scanf("%lld", &num);

    while (num > 0) {
        int digit = num % 10;   // extract last digit
        freq[digit]++;          // increment frequency
        num /= 10;              // remove last digit
    }

    printf("Digit frequencies:\n");
    for (int i = 0; i < 10; i++) {
        if (freq[i] > 0) {
            printf("%d occurs %d times\n", i, freq[i]);
        }
    }

    return 0;
}