#include <stdio.h>

int main() {
  int n, i, count = 0;
  int a[100001];

  scanf("%d", &n);
  for (i = 0; i < n; i++) {
    scanf("%d", &a[i]);
  }

  // Calculate the sum of the first two elements
  int targetSum = a[0] + a[1];

  // Iterate through the array starting from the third element
  for (i = 2; i < n; i++) {
    // Check if the current element plus the previous element equals the target sum
    if (a[i] + a[i - 1] == targetSum) {
      count++;
      // Skip the next element as it's already used in the current double chunk
      i++;
    }
  }

  printf("%d\n", count);
  return 0;
}