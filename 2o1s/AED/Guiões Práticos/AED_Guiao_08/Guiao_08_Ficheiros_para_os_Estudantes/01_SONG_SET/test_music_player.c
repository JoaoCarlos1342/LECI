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
  printf(
      "--- Teste de Simulação do Leitor de Música (SongSet + FIFO + LIFO) "
      "---\n\n");

  MusicPlayer* player = MusicPlayerCreate();
  assert(player != NULL);

  Time* t1 = TimeCreate(0, 5, 55);
  Time* t2 = TimeCreate(0, 3, 30);
  Time* t3 = TimeCreate(0, 6, 10);

  // Criar
  Song* s1 = SongCreate("Bohemian Rhapsody", "Queen", "songs/bohemian.mp3", t1);
  Song* s2 = SongCreate("Hotel California", "Eagles", "songs/hotel.mp3", t2);
  Song* s3 = SongCreate("Stairway to Heaven", "Led Zeppelin",
                        "songs/stairway.mp3", t3);

  TimeDestroy(&t1);
  TimeDestroy(&t2);
  TimeDestroy(&t3);

  // Adicionar à biblioteca (SongSet)
  printf("1. A adicionar faixas à biblioteca...\n");
  assert(MusicPlayerAddSongToLibrary(player, s1) == true);
  assert(MusicPlayerAddSongToLibrary(player, s2) == true);
  assert(MusicPlayerAddSongToLibrary(player, s3) == true);

  // Tentar adicionar duplicado
  assert(MusicPlayerAddSongToLibrary(player, s1) == false);

  // Como o SongSet cria uma cópia profunda (SongCopy), podemos libertar as
  // instâncias locais s1, s2, s3
  SongDestroy(&s1);
  SongDestroy(&s2);
  SongDestroy(&s3);

  MusicPlayerPrintStatus(player);

  // Adicionar à play-list a partir da biblioteca, pelo título
  printf("2. A enfileirar músicas a partir da biblioteca por título...\n");
  assert(MusicPlayerQueueSongFromLibrary(player, "Bohemian Rhapsody") == true);
  assert(MusicPlayerQueueSongFromLibrary(player, "Hotel California") == true);
  assert(MusicPlayerQueueSongFromLibrary(player, "Música Inexistente") ==
         false);

  MusicPlayerPrintStatus(player);

  // Reprodução FIFO e Histórico LIFO
  printf("3. A reproduzir 1ª faixa (deve ser Bohemian Rhapsody):\n");
  assert(MusicPlayerPlayNext(player) == true);

  printf("\n4. A reproduzir 2ª faixa (deve ser Hotel California):\n");
  assert(MusicPlayerPlayNext(player) == true);

  printf(
      "\n5. A reouvir faixa anterior do histórico (deve ser Hotel "
      "California):\n");
  assert(MusicPlayerPlayPrevious(player) == true);

  // Adicionar à play-list todas as músicas da biblioteca
  printf("\n6. A enfileirar todas as músicas da biblioteca...\n");
  assert(MusicPlayerQueueAllFromLibrary(player) == true);

  MusicPlayerPrintStatus(player);

  // Destruição do leitor (liberta biblioteca, fila, histórico e todas as
  // músicas)
  MusicPlayerDestroy(&player);
  assert(player == NULL);

  printf("-> Teste do Leitor de Música executado e validado com sucesso!\n\n");
}

int main(void) {
  printf("=====================================================\n");
  printf("        PROGRAMA DE TESTES DO MUSIC PLAYER  \n");
  printf("=====================================================\n\n");

  test_music_player_simulation();

  printf("=====================================================\n");
  printf("TODOS OS TESTES DO MUSIC PLAYER PASSARAM COM SUCESSO!\n");
  printf("=====================================================\n");

  return 0;
}
