//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#include "MusicPlayer.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#include "PointersQueue.h"
#include "PointersStack.h"

struct _MusicPlayer {
  Queue* up_next_queue;  // Fila de reprodução "Up Next" (FIFO)
  Stack* history_stack;  // Histórico de músicas ouvidas (LIFO)
};

MusicPlayer* MusicPlayerCreate(void) {
  // TODO: 1. Alocar memória para a struct MusicPlayer
  // TODO: 2. Criar a fila com QueueCreate() e a pilha com StackCreate()
  // TODO: 3. Retornar o ponteiro
  return NULL;
}

void MusicPlayerDestroy(MusicPlayer** mp) {
  // TODO: 1. Validar mp com assert()
  // TODO: 2. Retirar e destruir (SongDestroy) todas as músicas da fila
  // TODO: 3. Destruir a fila com QueueDestroy()
  // TODO: 4. Retirar e destruir todas as músicas do histórico
  // TODO: 5. Destruir a pilha com StackDestroy()
  // TODO: 6. Libertar o leitor e atribuir *mp = NULL
}

void MusicPlayerAddSongToQueue(MusicPlayer* mp, const Song* song) {
  // TODO: Adicionar a música ao final da fila
}

bool MusicPlayerPlayNext(MusicPlayer* mp) {
  // TODO: 1. Verificar se a fila está vazia
  // TODO: 2. Retirar a próxima música
  // TODO: 3. Imprimir a mensagem "TOCANDO AGORA"
  // TODO: 4. Imprimir os detalhes da música (SongToString)
  // TODO: 5. Juntar a música ao histórico
  return false;
}

bool MusicPlayerPlayPrevious(MusicPlayer* mp) {
  // TODO: 1. Verificar se o histórico está vazio
  // TODO: 2. Consultar o topo do histórico
  // TODO: 3. Imprimir mensagem "REOUVINDO ANTERIOR"
  return false;
}

void MusicPlayerPrintStatus(const MusicPlayer* mp) {
  assert(mp != NULL && "Leitor de música não pode ser NULL");

  printf("\n=== ESTADO DO LEITOR DE MÚSICA ===\n");
  printf("Músicas na Fila (Up Next): %u\n", QueueSize(mp->up_next_queue));
  printf("Músicas no Histórico:      %u\n", StackSize(mp->history_stack));
  printf("==================================\n\n");
}
