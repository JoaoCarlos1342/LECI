//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include "Song.h"
#include "SongSet.h"
#include "Time.h"

void test_basic_operations(void) {
  printf("=== Teste 1: Operações Básicas do SongSet ===\n");

  SongSet* set = SongSetCreate(2);
  assert(set != NULL);
  assert(SongSetSize(set) == 0);
  assert(SongSetCapacity(set) == 2);
  assert(SongSetIsEmpty(set));
  assert(!SongSetIsFull(set));

  Time* t1 = TimeCreate(0, 5, 55);
  Time* t2 = TimeCreate(0, 3, 50);

  Song* s1 = SongCreate("Bohemian Rhapsody", "Queen", "songs/bohemian.mp3", t1);
  Song* s2 = SongCreate("Hotel California", "Eagles", "songs/hotel.mp3", t2);

  // Inserção do primeiro elemento
  bool added1 = SongSetAdd(set, s1);
  assert(added1);
  assert(SongSetSize(set) == 1);
  assert(SongSetContains(set, s1));

  // Tentativa de duplicado
  bool added_dup = SongSetAdd(set, s1);
  assert(!added_dup);
  assert(SongSetSize(set) == 1);

  // Inserção do segundo elemento
  bool added2 = SongSetAdd(set, s2);
  assert(added2);
  assert(SongSetSize(set) == 2);
  assert(SongSetIsFull(set));

  SongSetPrint(set);

  // Remoção
  bool removed = SongSetRemove(set, s1);
  assert(removed);
  assert(SongSetSize(set) == 1);
  assert(!SongSetContains(set, s1));
  assert(SongSetContains(set, s2));

  SongSetDestroy(&set);
  assert(set == NULL);

  SongDestroy(&s1);
  SongDestroy(&s2);
  TimeDestroy(&t1);
  TimeDestroy(&t2);

  printf("-> Teste 1 passou com sucesso!\n\n");
}

void test_auto_resizing(void) {
  printf("=== Teste 2: Redimensionamento Dinâmico (Auto-resizing) ===\n");

  SongSet* set = SongSetCreate(1);  // Capacidade inicial = 1
  assert(SongSetCapacity(set) == 1);

  Time* t = TimeCreate(0, 3, 30);
  Song* songs[5];
  char title[32];
  char file[32];

  for (int i = 0; i < 5; i++) {
    sprintf(title, "Track %d", i + 1);
    sprintf(file, "track%d.mp3", i + 1);
    songs[i] = SongCreate(title, "Various Artists", file, t);
    SongSetAdd(set, songs[i]);
  }

  assert(SongSetSize(set) == 5);
  assert(SongSetCapacity(set) >= 5);  // Capacidade aumentou por duplicação

  printf("Capacidade final expandida para: %zu\n", SongSetCapacity(set));
  SongSetPrint(set);

  SongSetDestroy(&set);
  for (int i = 0; i < 5; i++) {
    SongDestroy(&songs[i]);
  }
  TimeDestroy(&t);

  printf("-> Teste 2 passou com sucesso!\n\n");
}

void test_set_algebra(void) {
  printf(
      "=== Teste 3: Álgebra e Relações de Conjuntos (União, Interseção, "
      "Diferença) ===\n");

  Time* t = TimeCreate(0, 4, 0);

  Song* s1 = SongCreate("Song A", "Artist X", "a.mp3", t);
  Song* s2 = SongCreate("Song B", "Artist Y", "b.mp3", t);
  Song* s3 = SongCreate("Song C", "Artist Z", "c.mp3", t);

  SongSet* set1 = SongSetCreate(5);  // Contém s1, s2
  SongSetAdd(set1, s1);
  SongSetAdd(set1, s2);

  SongSet* set2 = SongSetCreate(5);  // Contém s2, s3
  SongSetAdd(set2, s2);
  SongSetAdd(set2, s3);

  // União: A U B = {s1, s2, s3}
  SongSet* set_union = SongSetUnion(set1, set2);
  assert(SongSetSize(set_union) == 3);
  assert(SongSetContains(set_union, s1));
  assert(SongSetContains(set_union, s2));
  assert(SongSetContains(set_union, s3));

  // Interseção: A inter B = {s2}
  SongSet* set_inter = SongSetIntersection(set1, set2);
  assert(SongSetSize(set_inter) == 1);
  assert(SongSetContains(set_inter, s2));

  // Diferença: A - B = {s1}
  SongSet* set_diff = SongSetDifference(set1, set2);
  assert(SongSetSize(set_diff) == 1);
  assert(SongSetContains(set_diff, s1));

  // Subconjunto e Igualdade
  assert(SongSetIsSubset(set_inter, set1));
  assert(SongSetIsSubset(set_inter, set2));
  assert(!SongSetEquals(set1, set2));

  SongSet* set1_copy = SongSetUnion(set1, set1);
  assert(SongSetEquals(set1, set1_copy));

  // Limpeza
  SongSetDestroy(&set1);
  SongSetDestroy(&set2);
  SongSetDestroy(&set_union);
  SongSetDestroy(&set_inter);
  SongSetDestroy(&set_diff);
  SongSetDestroy(&set1_copy);

  SongDestroy(&s1);
  SongDestroy(&s2);
  SongDestroy(&s3);
  TimeDestroy(&t);

  printf("-> Teste 3 passou com sucesso!\n\n");
}

int main(void) {
  printf(
      "===================================================================\n");
  printf(
      "             CONJUNTO DE TESTES PARA O TAD SONG-SET                \n");
  printf(
      "==================================================================="
      "\n\n");

  test_basic_operations();
  test_auto_resizing();
  test_set_algebra();

  printf(
      "===================================================================\n");
  printf(
      "  SUCESSO: TODOS OS TESTES DO TAD SONG-SET FORAM VALIDADOS!       \n");
  printf(
      "===================================================================\n");

  return 0;
}
