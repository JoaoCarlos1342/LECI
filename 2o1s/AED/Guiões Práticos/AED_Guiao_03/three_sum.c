//
// AED - 2026/2027
//
// J. Madeira --- September 2026
//
// Code developed with the help of Google Gemini
//

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#include "elapsed_time.h"

/*
 * Function to count the number of tuples (a[i], a[j], a[k]) with i < j < k
 * whose sum equals zero: a[i] + a[j] + a[k] == 0.
 *
 * Stores the number of comparisons carried out through pointer
 * op_count.
 */
long unsigned count_three_sum(const int a[], size_t n,
                              long long unsigned* op_count) {
  assert(a != NULL);
  assert(op_count != NULL);

  // Defensive programming
  if (n < 3) {
    *op_count = 0;
    return 0;
  }

  long unsigned count = 0;

  // TO BE COMPLETED
  // ...

  return count;
}

/*
 * Function to create a test array with n random integers
 * in range [-1000, 1000].
 */
int* generate_random_array(size_t n) {
  int* arr = malloc(n * sizeof(int));
  if (arr == NULL) {
    fprintf(stderr, "ERROR --- Memory allocation error\n");
    exit(1);
  }

  for (size_t i = 0; i < n; i++) {
    arr[i] = (rand() % 2001) - 1000;  // Inteiros entre -1000 e +1000
  }

  return arr;
}

int main(void) {
  srand(42);  // Fixed seed for reproducible results

  size_t sizes[] = {75, 150, 300, 600, 1200, 2400};
  size_t num_sizes = 6;

  printf(
      "========================================================================"
      "=================\n");
  printf("  AED 2026/2027\n");
  printf("  The 3-SUM Problem\n");
  printf(
      "========================================================================"
      "=================\n\n");

  printf("%-6s | %-16s | %-12s | %-12s | %-12s\n", "n", "# Comparisons",
         "Tuples==0", "CPU Time (s)", "T(n)/T(n/2)");
  printf(
      "------------------------------------------------------------------------"
      "-----------------\n");

  double prev_time = 0.0;
  long long unsigned prev_ops = 0;

  for (size_t idx = 0; idx < num_sizes; idx++) {
    size_t n = sizes[idx];
    int* arr = generate_random_array(n);

    long long unsigned ops = 0;

    // clock_t start = clock();
    // long unsigned triplets = count_three_sum(arr, n, &ops);
    // clock_t end = clock();

    double start = cpu_time();
    long unsigned triplets = count_three_sum(arr, n, &ops);
    double end = cpu_time();

    double cpu_time = end - start;

    // Computing growth ratio
    char ratio_str[30] = "-";
    if (idx > 0 && prev_time > 0.0) {
      double time_ratio = cpu_time / prev_time;
      double ops_ratio = (double)ops / prev_ops;
      snprintf(ratio_str, sizeof(ratio_str), "%.2fx (ops %.2fx)", time_ratio,
               ops_ratio);
    }

    printf("%-6lu | %-16lu | %-12lu | %-12.4f | %-12s\n", (long unsigned)n,
           (long unsigned)ops, triplets, cpu_time, ratio_str);

    prev_time = cpu_time;
    prev_ops = ops;

    free(arr);
  }

  printf(
      "------------------------------------------------------------------------"
      "-----------------\n\n");

  return 0;
}