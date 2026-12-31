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

#include "Song.h"

void test_song_basic(void) {
  printf("--- Teste 1: Criação de Música, Getters e Libertações ---\n");

  Time* t = TimeCreate(0, 5, 55);
  Song* s1 = SongCreate("Bohemian Rhapsody", "Queen", "songs/bohemian.mp3", t);
  assert(s1 != NULL);

  // A instância original t pode ser destruída sem afetar s1 (pois SongCreate
  // faz TimeCopy)
  TimeDestroy(&t);
  assert(t == NULL);

  assert(strcmp(SongGetTitle(s1), "Bohemian Rhapsody") == 0);
  assert(strcmp(SongGetArtist(s1), "Queen") == 0);
  assert(strcmp(SongGetFilePath(s1), "songs/bohemian.mp3") == 0);
  assert(TimeGetTotalSeconds(SongGetDuration(s1)) == 355);

  char* str = SongToString(s1);
  printf("Representação como String: %s\n", str);
  // Localizar em str
  assert(strstr(str, "Bohemian Rhapsody") != NULL);
  assert(strstr(str, "Queen") != NULL);
  assert(strstr(str, "05:55") != NULL);
  free(str);  // libertar memória alocada dinamicamente pelo SongToString

  SongDestroy(&s1);
  assert(s1 == NULL);
  printf("-> Teste 1 passou com sucesso!\n\n");
}

void test_song_copy_and_compare(void) {
  printf("--- Teste 2: Cópia e Comparação de Músicas ---\n");

  Time* t1 = TimeCreate(0, 3, 30);
  Time* t2 = TimeCreate(0, 4, 15);

  Song* s1 = SongCreate("Hotel California", "Eagles", "songs/hotel.mp3", t1);
  Song* s2 = SongCreate("Imagine", "John Lennon", "songs/imagine.mp3", t2);
  Song* s1_copy = SongCopy(s1);

  TimeDestroy(&t1);
  TimeDestroy(&t2);

  // Comparação por título
  assert(SongCompareByTitle(s1, s1_copy) == 0);
  assert(SongCompareByTitle(s1, s2) < 0);  // "Hotel California" < "Imagine"

  // Comparação por duração (3:30 < 4:15)
  assert(SongCompareByDuration(s1, s2) < 0);

  SongDestroy(&s1);
  SongDestroy(&s2);

  // A cópia deve permanecer 100% válida após a destruição da música original
  assert(strcmp(SongGetTitle(s1_copy), "Hotel California") == 0);
  SongDestroy(&s1_copy);

  printf("-> Teste 2 passou com sucesso!\n\n");
}

int main(void) {
  printf("=====================================================\n");
  printf("           PROGRAMA DE TESTES DO TAD SONG            \n");
  printf("=====================================================\n\n");

  test_song_basic();
  test_song_copy_and_compare();

  printf("=====================================================\n");
  printf("  TODOS OS TESTES DO TAD SONG PASSARAM COM SUCESSO!  \n");
  printf("=====================================================\n");

  return 0;
}
