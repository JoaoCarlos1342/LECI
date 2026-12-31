//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#ifndef SONG_SET_H_
#define SONG_SET_H_

#include <stdbool.h>
#include <stddef.h>

#include "Song.h"

// Tipo opaco para o TAD SongSet --- Encapsulamento
typedef struct _SongSet SongSet;

/**
 * @brief Cria e inicializa um novo conjunto vazio de músicas com uma capacidade
 * inicial.
 * @param capacity Capacidade inicial do array (deve ser > 0).
 * @return Ponteiro para o novo SongSet.
 */
SongSet* SongSetCreate(size_t capacity);

/**
 * @brief Liberta toda a memória associada ao SongSet e a todas as músicas nele
 * contidas.
 * @param p Ponteiro duplo para a instância de SongSet. Define *p = NULL após
 * libertar.
 */
void SongSetDestroy(SongSet** p);

/**
 * @brief Devolve o número atual de elementos (músicas) no conjunto.
 * @param s Ponteiro para o SongSet.
 * @return Número de músicas no conjunto.
 */
size_t SongSetSize(const SongSet* s);

/**
 * @brief Devolve a capacidade atual do conjunto.
 * @param s Ponteiro para o SongSet.
 * @return Capacidade do array.
 */
size_t SongSetCapacity(const SongSet* s);

/**
 * @brief Verifica se o conjunto está cheio.
 * @param s Ponteiro para o SongSet.
 * @return true se size == capacity, false caso contrário.
 */
bool SongSetIsFull(const SongSet* s);

/**
 * @brief Verifica se o conjunto está vazio.
 * @param s Ponteiro para o SongSet.
 * @return true se size == 0, false caso contrário.
 */
bool SongSetIsEmpty(const SongSet* s);

/**
 * @brief Verifica se uma determinada música pertence ao conjunto (compara por
 * Título e Artista).
 * @param s Ponteiro para o SongSet.
 * @param song Ponteiro para a música a pesquisar.
 * @return true se a música existe no conjunto, false caso contrário.
 */
bool SongSetContains(const SongSet* s, const Song* song);

/**
 * @brief Adiciona uma música ao conjunto garantindo a unicidade.
 * @note Se a música já existir, não é adicionada.
 *       Se o conjunto estiver cheio, a capacidade é duplicada automaticamente.
 *       Efetua uma deep copy (SongCopy) da música adicionada.
 * @param s Ponteiro para o SongSet.
 * @param song Ponteiro para a música a adicionar.
 * @return true se a música foi adicionada, false se já existia.
 */
bool SongSetAdd(SongSet* s, const Song* song);

/**
 * @brief Remove uma música do conjunto, mantendo a contiguidade do array.
 * @note A música removida é destruída (SongDestroy).
 * @param s Ponteiro para o SongSet.
 * @param song Ponteiro para a música a remover.
 * @return true se a música foi encontrada e removida, false caso contrário.
 */
bool SongSetRemove(SongSet* s, const Song* song);

/**
 * @brief Devolve a música numa determinada posição do conjunto.
 * @param s Ponteiro para o SongSet.
 * @param index Índice do elemento (0 <= index < size).
 * @return Ponteiro constante para a música.
 */
const Song* SongSetGet(const SongSet* s, size_t index);

/**
 * @brief Calcula a União de dois conjuntos (A U B).
 * @param s1 Primeiro conjunto.
 * @param s2 Segundo conjunto.
 * @return Ponteiro para um novo SongSet com a união dos dois conjuntos.
 */
SongSet* SongSetUnion(const SongSet* s1, const SongSet* s2);

/**
 * @brief Calcula a Interseção de dois conjuntos (A inter B).
 * @param s1 Primeiro conjunto.
 * @param s2 Segundo conjunto.
 * @return Ponteiro para um novo SongSet com os elementos comuns.
 */
SongSet* SongSetIntersection(const SongSet* s1, const SongSet* s2);

/**
 * @brief Calcula a Diferença de dois conjuntos (A - B).
 * @param s1 Primeiro conjunto.
 * @param s2 Segundo conjunto.
 * @return Ponteiro para um novo SongSet com os elementos de s1 que não estão em
 * s2.
 */
SongSet* SongSetDifference(const SongSet* s1, const SongSet* s2);

/**
 * @brief Verifica se s1 é um subconjunto de s2.
 * @param s1 Ponteiro para o primeiro conjunto.
 * @param s2 Ponteiro para o segundo conjunto.
 * @return true se todos os elementos de s1 pertencem a s2, false caso
 * contrário.
 */
bool SongSetIsSubset(const SongSet* s1, const SongSet* s2);

/**
 * @brief Verifica se dois conjuntos são iguais (s1 == s2).
 * @param s1 Primeiro conjunto.
 * @param s2 Segundo conjunto.
 * @return true se contêm exatamente os mesmos elementos, false caso contrário.
 */
bool SongSetEquals(const SongSet* s1, const SongSet* s2);

/**
 * @brief Imprime todos os elementos do conjunto no terminal.
 * @param s Ponteiro para o SongSet.
 */
void SongSetPrint(const SongSet* s);

#endif  // SONG_SET_H_
