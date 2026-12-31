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

#include "MusicPlayer.h"
#include "PointersQueue.h"
#include "PointersStack.h"

struct _MusicPlayer {
  SongSet* library;      // Biblioteca de músicas (conjunto, garante unicidade)
  Queue* up_next_queue;  // Fila de reprodução "Up Next" (FIFO)
  Stack* history_stack;  // Histórico de músicas ouvidas (LIFO)
};

MusicPlayer* MusicPlayerCreate(void) {
  // TODO: 1. Alocar memória para a struct MusicPlayer
  // TODO: 2. Criar a biblioteca com SongSetCreate(10)
  // TODO: 3. Criar a fila de reprodução e a pilha do histórico
  // TODO: 4. Retornar o ponteiro
  return NULL;
}

void MusicPlayerDestroy(MusicPlayer** mp) {
  // TODO: 1. Validar mp e *mp com assert()
  // TODO: 2. Destruir a biblioteca
  // TODO: 3. Destruir a fila
  // TODO: 4. Destruir a pilha
  // TODO: 5. Libertar o leitor e atribuir *mp = NULL
}

bool MusicPlayerAddSongToLibrary(MusicPlayer* mp, const Song* song) {
  assert(mp != NULL && song != NULL && "Leitor e Música não podem ser NULL");
  return SongSetAdd(mp->library, song);
}

bool MusicPlayerQueueSongFromLibrary(MusicPlayer* mp, const char* title) {
  // TODO: 1. Procurar a música na biblioteca (SongSetGet) pelo título (strcmp)
  // TODO: 2. Se encontrada, enfileirar (QueueEnqueue) e retornar true
  return false;
}

bool MusicPlayerQueueAllFromLibrary(MusicPlayer* mp) {
  // TODO: Adicionar todas as músicas da biblioteca à fila de reprodução
  return false;
}

bool MusicPlayerPlayNext(MusicPlayer* mp) {
  assert(mp != NULL && "Leitor de música não pode ser NULL");

  if (QueueIsEmpty(mp->up_next_queue)) {
    printf("[PLAYER] A fila de reprodução está vazia!\n");
    return false;
  }

  // Retira a próxima música da fila (FIFO)
  Song* current_song = (Song*)QueueDequeue(mp->up_next_queue);

  char* song_info = SongToString(current_song);
  printf("[TOCANDO AGORA] %s\n", song_info);
  free(song_info);

  // Guarda a música tocada no topo do histórico (LIFO)
  StackPush(mp->history_stack, (void*)current_song);
  return true;
}

bool MusicPlayerPlayPrevious(MusicPlayer* mp) {
  assert(mp != NULL && "Leitor de música não pode ser NULL");

  if (StackIsEmpty(mp->history_stack)) {
    printf("[PLAYER] O histórico de músicas está vazio!\n");
    return false;
  }

  // Obtém a última música do histórico (LIFO) sem a remover
  Song* last_song = (Song*)StackPeek(mp->history_stack);

  char* song_info = SongToString(last_song);
  printf("[REOUVINDO ANTERIOR] %s\n", song_info);
  free(song_info);

  return true;
}

const SongSet* MusicPlayerGetLibrary(const MusicPlayer* mp) {
  assert(mp != NULL && "Leitor de música não pode ser NULL");
  return mp->library;
}

void MusicPlayerPrintStatus(const MusicPlayer* mp) {
  assert(mp != NULL && "Leitor de música não pode ser NULL");

  printf("\n=== ESTADO DO LEITOR DE MÚSICA ===\n");
  printf("Músicas na Biblioteca:     %zu\n", SongSetSize(mp->library));
  printf("Músicas na Fila (Up Next): %d\n", QueueSize(mp->up_next_queue));
  printf("Músicas no Histórico:      %d\n", StackSize(mp->history_stack));
  printf("==================================\n\n");
}
