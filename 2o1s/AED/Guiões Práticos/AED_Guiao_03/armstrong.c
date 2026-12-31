//
// AED - 2026/2027
//
// J. Madeira --- September 2026
//
// Code developed with the help of Google Gemini
//

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#include "elapsed_time.h"

// Number of repetitions to measure CPU time
#define NUM_RUNS 100000

// Lookup table for 3^d
static const int pow3[10] = {0, 1, 8, 27, 64, 125, 216, 343, 512, 729};

/*
 * Version A: Without a lookup table (lut)
 * Computes d^3 by multiplying.
 * Count the number of multiplications.
 */
void armstrong_3_without_lut(void) {
  printf("=== Version A: Without a Lookup Table and multiplying ===\n");
  printf("Armstrong numbers with 3 decimal digits found: ");

  unsigned long num_mults = 0;
  int found_count = 0;

  double start = cpu_time();

  for (int run = 0; run < NUM_RUNS; run++) {
    // TO BE COMPLETED
    // ...
  }

  double end = cpu_time();
  double cpu_time = end - start;

  printf("\nArmstrong numbers found: %d\n", found_count);
  printf("Number of multiplications: %lu per run\n", num_mults);
  printf("Total execution time for %d runs: %.4f seconds\n\n", NUM_RUNS,
         cpu_time);
}

/*
 * Version B: Without a lookup table (lut)
 * Computes d^3 calling function pow() from <math.h>.
 * Count the number of function calls.
 */
void armstrong_3_with_pow(void) {
  printf("=== Version B: Without a Lookup Table and using pow() ===\n");
  printf("Armstrong numbers with 3 decimal digits found: ");

  unsigned long pow_calls = 0;
  int found_count = 0;

  double start = cpu_time();

  for (int run = 0; run < NUM_RUNS; run++) {
    // TO BE COMPLETED
    // ...
  }

  double end = cpu_time();
  double cpu_time = end - start;

  printf("\nArmstrong numbers found: %d\n", found_count);
  printf("Number of calls to pow(): %lu per run\n", pow_calls);
  printf("Total execution time for %d runs: %.4f seconds\n\n", NUM_RUNS,
         cpu_time);
}

/*
 * Version C: With a Lookup Table (lut)
 * Getting pre-computed values from pow3[10] array.
 * Eliminates calls to pow() and reduces computations to simple memory accesses.
 */
void armstrong_3_with_lut(void) {
  printf(
      "=== Version C: With a Lookup Table (lut) and a static array pow3[10] "
      "===\n");
  printf("Armstrong numbers with 3 decimal digits found: ");

  unsigned long lut_accesses = 0;
  int found_count = 0;

  double start = cpu_time();

  for (int run = 0; run < NUM_RUNS; run++) {
    // TO BE COMPLETED
    // ...
  }

  double end = cpu_time();
  double cpu_time = end - start;

  printf("\nArmstrong numbers found: %d\n", found_count);
  printf("Lookup Table accesses: %lu per run (0 calls to pow())\n",
         lut_accesses);
  printf("Total execution time for %d runs: %.4f seconds\n\n", NUM_RUNS,
         cpu_time);
}

int main(void) {
  printf("-----------------------------------------------------\n");
  printf("  Searching Armstrong Numbers with 3 Decimal Digits  \n");
  printf("-----------------------------------------------------\n\n");

  armstrong_3_without_lut();
  armstrong_3_with_pow();
  armstrong_3_with_lut();

  return 0;
}