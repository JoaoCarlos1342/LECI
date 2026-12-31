//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#ifndef MUSIC_PLAYER_H
#define MUSIC_PLAYER_H

#include <stdbool.h>

#include "Song.h"

// Tipo opaco para o TAD MUSIC-PLAYER --- Encapsulamento
typedef struct _MusicPlayer MusicPlayer;

/**
 * @brief Cria e inicializa um novo leitor de música.
 *        Inicializa a Fila de Reprodução (FIFO) e a Pilha de Histórico (LIFO).
 */
MusicPlayer* MusicPlayerCreate(void);

/**
 * @brief Destrói o leitor de música, libertando a fila, a pilha e todas as
 * músicas armazenadas.
 * @param mp Ponteiro duplo para o leitor de música. Define *p = NULL após
 * libertar.
 */
void MusicPlayerDestroy(MusicPlayer** mp);

/**
 * @brief Adiciona uma nova música ao final da Fila de Reprodução (Up Next).
 */
void MusicPlayerAddSongToQueue(MusicPlayer* mp, const Song* song);

/**
 * @brief Retira a próxima música da Fila (FIFO), simula a reprodução e
 * coloca-a no Histórico (LIFO).
 * @return true se foi possível reproduzir a próxima música, false se a fila
 * estava vazia.
 */
bool MusicPlayerPlayNext(MusicPlayer* mp);

/**
 * @brief Consulta qual a última música ouvida do Histórico (LIFO), e simula a
 * reaudição.
 * @return true se foi possível reouvir a música anterior, false se o histórico
 * estava vazio.
 */
bool MusicPlayerPlayPrevious(MusicPlayer* mp);

/**
 * @brief Imprime o estado atual da Fila de Reprodução e do Histórico de
 * Músicas.
 */
void MusicPlayerPrintStatus(const MusicPlayer* mp);

#endif  // MUSIC_PLAYER_H
