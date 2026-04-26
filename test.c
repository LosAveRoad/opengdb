#include <stdio.h>

int calculate_sum(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

int main() {
    int limit = 10;
    printf("Starting calculation...\n");
    
    int result = calculate_sum(limit);
    
    printf("The sum of 1 to %d is: %d\n", limit, result);
    return 0;
}
