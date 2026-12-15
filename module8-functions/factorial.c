
#include <stdio.h>

int factorial(int n);

int main() {
    int num, answer;

    printf("Enter a number: ");
    scanf("%d", &num);

    answer = factorial(num);

    printf("%d! = %d\n", num, answer);

    return 0;
}


int factorial(int n) {
    int result = 1;

    for (int i = 1; i <= n; i++) {
        result = result * i;
    }

    return result;
}

