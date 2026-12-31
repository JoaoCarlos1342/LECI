//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "Time.h"

void test_time_basic(void) {
  printf("--- Teste 1: Criação e Observadores de Estado ---\n");

  Time* t1 = TimeCreate(1, 15, 10);
  assert(t1 != NULL);

  assert(TimeGetTotalSeconds(t1) == 4510);  // 3600 + 15*60 + 10 = 4510

  char* str1 = TimeToStringHHMMSS(t1);
  printf("HH:MM:SS de t1: %s (Esperado: 01:15:10)\n", str1);
  assert(strcmp(str1, "01:15:10") == 0);
  free(str1);  // O cliente é responsável por libertar a string!

  char* str2 = TimeToStringMMSS(t1);
  printf("MM:SS de t1: %s (Esperado: 75:10)\n", str2);
  assert(strcmp(str2, "75:10") == 0);
  free(str2);

  TimeDestroy(&t1);
  assert(t1 == NULL);  // Verifica se o destrutor anulou o ponteiro
  printf("-> Teste 1 passou com sucesso!\n\n");
}

void test_time_copy_and_compare(void) {
  printf("--- Teste 2: Cópia e Comparação ---\n");

  Time* t1 = TimeCreate(0, 3, 45);
  Time* t2 = TimeCopy(t1);
  Time* t3 = TimeCreate(0, 4, 0);

  assert(TimeCompare(t1, t2) == 0);
  assert(TimeCompare(t1, t3) < 0);
  assert(TimeCompare(t3, t1) > 0);

  TimeDestroy(&t1);
  assert(t1 == NULL);

  // t2 deve continuar válido após a destruição de t1 (deep copy)
  assert(TimeGetTotalSeconds(t2) == 225);

  TimeDestroy(&t2);
  TimeDestroy(&t3);
  printf("-> Teste 2 passou com sucesso!\n\n");
}

int main(void) {
  printf("=====================================================\n");
  printf("           PROGRAMA DE TESTES DO TAD TIME            \n");
  printf("=====================================================\n\n");

  test_time_basic();
  test_time_copy_and_compare();

  printf("=====================================================\n");
  printf("  TODOS OS TESTES DO TAD TIME PASSARAM COM SUCESSO!  \n");
  printf("=====================================================\n");

  return 0;
}
