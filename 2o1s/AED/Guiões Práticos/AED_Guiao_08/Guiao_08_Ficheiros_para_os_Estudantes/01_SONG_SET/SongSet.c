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

#include "SongSet.h"

// Estrutura interna oculta do TAD SongSet
struct _SongSet {
  Song** elements;  // Array dinâmico de ponteiros para instâncias de Song
  size_t capacity;  // Capacidade máxima do array
  size_t size;      // Número atual de elementos no conjunto
};

// Função auxiliar privada para verificar igualdade entre duas músicas
static bool Equal_Songs(const Song* s1, const Song* s2) {
  if (s1 == NULL || s2 == NULL) return false;
  return (strcmp(SongGetTitle(s1), SongGetTitle(s2)) == 0) &&
         (strcmp(SongGetArtist(s1), SongGetArtist(s2)) == 0);
}

SongSet* SongSetCreate(size_t capacity) {
  assert(capacity > 0);

  // TODO: Alocar memória e inicializar atributos
  return NULL;
}

void SongSetDestroy(SongSet** p) {
  assert(p != NULL && *p != NULL);

  // TODO: Libertar cada música com SongDestroy, o array de ponteiros e o
  // conjunto (struct)
  *p = NULL;
}

size_t SongSetSize(const SongSet* s) {
  assert(s != NULL);
  return s->size;
}

size_t SongSetCapacity(const SongSet* s) {
  assert(s != NULL);
  return s->capacity;
}

bool SongSetIsFull(const SongSet* s) {
  assert(s != NULL);
  return s->size == s->capacity;
}

bool SongSetIsEmpty(const SongSet* s) {
  assert(s != NULL);
  return s->size == 0;
}

bool SongSetContains(const SongSet* s, const Song* song) {
  assert(s != NULL);
  assert(song != NULL);

  // TODO: Percorrer s e comparar cada elemento usando Equal_Songs
  return false;
}

bool SongSetAdd(SongSet* s, const Song* song) {
  assert(s != NULL);
  assert(song != NULL);

  // TODO: 1. Verificar se já contém a música (SongSetContains)
  // TODO: 2. Se cheio, duplicar a capacidade com realloc
  // TODO: 3. Adicionar no final (SongCopy) e incrementar size
  return false;
}

bool SongSetRemove(SongSet* s, const Song* song) {
  assert(s != NULL);
  assert(song != NULL);

  // TODO: Procurar música com Equal_Songs, destruir com SongDestroy e
  // substituir pelo último elemento, para evitar um espaço vago
  return false;
}

const Song* SongSetGet(const SongSet* s, size_t index) {
  assert(s != NULL);
  assert(index < s->size);
  return s->elements[index];
}

SongSet* SongSetUnion(const SongSet* s1, const SongSet* s2) {
  assert(s1 != NULL);
  assert(s2 != NULL);

  // TODO: Criar novo conjunto e adicionar elementos de s1 e s2
  //       Usar SongSetAdd, que evita duplicados
  //       Por qual dos conjuntos começar?
  return NULL;
}

SongSet* SongSetIntersection(const SongSet* s1, const SongSet* s2) {
  assert(s1 != NULL);
  assert(s2 != NULL);

  // TODO: Criar novo conjunto e adicionar elementos comuns
  //       Usar SongSetContains e SongSetAdd
  //       Como fazer de modo eficiente?
  return NULL;
}

SongSet* SongSetDifference(const SongSet* s1, const SongSet* s2) {
  assert(s1 != NULL);
  assert(s2 != NULL);

  // TODO: Criar novo conjunto e adicionar elementos de s1 não presentes em s2
  return NULL;
}

bool SongSetIsSubset(const SongSet* s1, const SongSet* s2) {
  assert(s1 != NULL);
  assert(s2 != NULL);

  // TODO: Verificar se todos os elementos de s1 estão em s2
  //       Começar por comparar o número de elementos dos conjuntos
  return false;
}

bool SongSetEquals(const SongSet* s1, const SongSet* s2) {
  assert(s1 != NULL);
  assert(s2 != NULL);

  // TODO: Verificar se tamanhos são iguais e se s1 é subconjunto de s2
  return false;
}

void SongSetPrint(const SongSet* s) {
  assert(s != NULL);
  printf("SongSet (Tamanho = %zu, Capacidade = %zu):\n", s->size, s->capacity);
  for (size_t i = 0; i < s->size; i++) {
    char* str = SongToString(s->elements[i]);
    printf("  [%zu] %s\n", i + 1, str);
    free(str);
  }
}
