//
// AED - 2026/2027
// J. Madeira --- September 2026
//
// Code developed with the help of Google Gemini
//

#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include "elapsed_time.h"

#define MAX_VAL 10000   // M = 1000 (Max number of values in range [0, M-1])
#define NUM_RUNS 10000  // Repetitions for measuring stable execution times

/*
 * Algorithm A: Pairwise Search
 * Compare each element a[i] with all subsequent elements a[j] (j > i).
 */
bool has_duplicates_pairwise(const int a[], size_t n, unsigned long* op_count) {
  assert(a != NULL);
  assert(op_count != NULL);

  // TO BE COMPLETED
  // ...

  return false;  // No duplicate found
}

/*
 * Algorithm B: Marking seen elements with an array
 * Alocates an array of size M, to check the presence and mark elements
 * Checks if dynamic memory allocation fails
 */
bool has_duplicates_lookup(const int a[], size_t n, size_t max_val,
                           unsigned long* op_count) {
  assert(a != NULL);
  assert(op_count != NULL);

  // TO BE COMPLETED
  // ...

  return false;
}

/*
 * Function to generate Worst-Case Instances (no duplicates):
 * Random permutation of integer values in range [0, M-1].
 */
int* generate_worst_case_array(size_t n, size_t max_val) {
  assert(n <= max_val);

  int* arr = (int*)malloc(n * sizeof(int));
  if (arr == NULL) {
    fprintf(stderr, "ERROR: Failed memory allocation.\n");
    exit(1);
  }

  // Integers in [0, 1, ..., n-1]
  for (size_t i = 0; i < n; i++) {
    arr[i] = (int)i;
  }

  // Permutation: Fisher-Yates shuffle
  for (size_t i = n - 1; i > 0; i--) {
    size_t j = (size_t)rand() % (i + 1);
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }

  return arr;
}

int main(void) {
  srand(42);  // Semente fixa para reprodutibilidade dos testes

  size_t test_sizes[] = {10, 15, 20, 25, 30,  35,  40,  45,
                         50, 60, 70, 80, 100, 200, 500, 1000};
  size_t num_tests = 16;

  printf(
      "========================================================================"
      "================\n");
  printf("  AED 2026/2027\n");
  printf("  Relative Efficiency [M = %d]\n", MAX_VAL);
  printf(
      "========================================================================"
      "================\n\n");

  printf("%-6s | %-16s | %-16s | %-15s | %-15s\n", "n", "#Ops. Alg A",
         "#Ops. Alg B", "Time A (s)", "Time B (s)");
  printf(
      "------------------------------------------------------------------------"
      "----------------\n");

  for (size_t idx = 0; idx < num_tests; idx++) {
    size_t n = test_sizes[idx];
    int* test_arr = generate_worst_case_array(n, MAX_VAL);

    unsigned long ops_a = 0;
    unsigned long ops_b = 0;

    // Algorithm A
    double start_a = cpu_time();
    for (int run = 0; run < NUM_RUNS; run++) {
      has_duplicates_pairwise(test_arr, n, &ops_a);
    }
    double end_a = cpu_time();
    double time_a = end_a - start_a;

    // Algorithm B
    double start_b = cpu_time();
    for (int run = 0; run < NUM_RUNS; run++) {
      has_duplicates_lookup(test_arr, n, MAX_VAL, &ops_b);
    }
    double end_b = cpu_time();
    double time_b = end_b - start_b;

    printf("%-6lu | %-16lu | %-16lu | %-15.5f | %-15.5f %s\n", (long unsigned)n,
           ops_a, ops_b, time_a, time_b,
           (time_b < time_a) ? "<- B is faster !!" : "");

    free(test_arr);
  }

  return 0;
}
