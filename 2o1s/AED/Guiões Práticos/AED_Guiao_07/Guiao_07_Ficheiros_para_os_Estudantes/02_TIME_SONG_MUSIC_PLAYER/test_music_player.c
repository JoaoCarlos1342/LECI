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

#include "MusicPlayer.h"
#include "Song.h"
#include "Time.h"

void test_music_player_simulation(void) {
  printf("--- Teste de Simulação do Leitor de Música (FIFO + LIFO) ---\n\n");

  MusicPlayer* player = MusicPlayerCreate();
  assert(player != NULL);

  // Criar algumas faixas de música
  Time* t1 = TimeCreate(0, 5, 55);
  Time* t2 = TimeCreate(0, 3, 30);
  Time* t3 = TimeCreate(0, 6, 10);

  Song* s1 = SongCreate("Bohemian Rhapsody", "Queen", "songs/bohemian.mp3", t1);
  Song* s2 = SongCreate("Hotel California", "Eagles", "songs/hotel.mp3", t2);
  Song* s3 = SongCreate("Stairway to Heaven", "Led Zeppelin",
                        "songs/stairway.mp3", t3);

  TimeDestroy(&t1);
  TimeDestroy(&t2);
  TimeDestroy(&t3);

  // Adicionar músicas à fila de reprodução (Up Next)
  MusicPlayerAddSongToQueue(player, s1);
  MusicPlayerAddSongToQueue(player, s2);
  MusicPlayerAddSongToQueue(player, s3);

  MusicPlayerPrintStatus(player);

  printf("1. A reproduzir a 1ª música da fila (deve ser Bohemian Rhapsody):\n");
  assert(MusicPlayerPlayNext(player) == true);

  printf(
      "\n2. A reproduzir a 2ª música da fila (deve ser Hotel California):\n");
  assert(MusicPlayerPlayNext(player) == true);

  MusicPlayerPrintStatus(player);

  printf(
      "3. A reouvir a música anterior do Histórico (deve ser Hotel "
      "California):\n");
  assert(MusicPlayerPlayPrevious(player) == true);

  printf(
      "\n4. A reproduzir a 3ª música da fila (deve ser Stairway to Heaven):\n");
  assert(MusicPlayerPlayNext(player) == true);

  printf("\n5. Tentar tocar a próxima música com a fila vazia:\n");
  assert(MusicPlayerPlayNext(player) == false);

  MusicPlayerPrintStatus(player);

  // A destruição do player liberta a fila, o histórico e todas as instâncias de
  // TAD SONG
  MusicPlayerDestroy(&player);
  assert(player == NULL);

  printf("-> Teste do Leitor de Música executado e validado com sucesso!\n\n");
}

int main(void) {
  printf("=====================================================\n");
  printf("         PROGRAMA DE TESTES DO MUSIC PLAYER          \n");
  printf("=====================================================\n\n");

  test_music_player_simulation();

  printf("=========================================================\n");
  printf("  TODOS OS TESTES DO MUSIC PLAYER PASSARAM COM SUCESSO!  \n");
  printf("=========================================================\n");

  return 0;
}
