#include <stdio.h>

int main() {
// ADITYA RAI 10106
    int n, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }

    printf("Sum of even elements = %d", sum);

    return 0;
} 
// OUTPUT
/*Enter number of elements: 6
Enter 6 elements:
231
667 
987
876
543
231
Sum of even elements = 876 */