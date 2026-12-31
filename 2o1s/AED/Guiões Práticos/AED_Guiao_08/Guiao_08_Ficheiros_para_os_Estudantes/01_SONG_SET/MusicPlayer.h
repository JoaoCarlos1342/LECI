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
#include "SongSet.h"

/**
 * @brief Tipo opaco para o TAD MUSIC-PLAYER --- Encapsulamento
 */
typedef struct _MusicPlayer MusicPlayer;

/**
 * @brief Cria e inicializa um novo leitor de música (MusicPlayer).
 * @note Inicializa a biblioteca de músicas (SongSet), a fila de reprodução
 * (FIFO) e a pilha de histórico (LIFO).
 * @return Ponteiro para a nova instância de MusicPlayer.
 */
MusicPlayer* MusicPlayerCreate(void);

/**
 * @brief Liberta toda a memória associada ao leitor de música.
 * @note Liberta a biblioteca (SongSet), a fila de reprodução, o histórico de
 *       reprodução e todas as faixas alocadas. Define *mp = NULL após libertar.
 * @param mp Ponteiro duplo para a instância do MusicPlayer.
 */
void MusicPlayerDestroy(MusicPlayer** mp);

/**
 * @brief Adiciona uma nova música à biblioteca geral do leitor (SongSet).
 * @note A biblioteca garante que não são inseridas faixas duplicadas.
 * @param mp Ponteiro para o leitor de música.
 * @param song Ponteiro constante para a música a adicionar à biblioteca.
 * @return true se a música foi adicionada com sucesso, false se já existia na
 * biblioteca.
 */
bool MusicPlayerAddSongToLibrary(MusicPlayer* mp, const Song* song);

/**
 * @brief Pesquisa uma música na biblioteca pelo título e adiciona-a à fila de
 * reprodução (Up Next).
 * @param mp Ponteiro para o leitor de música.
 * @param title Título da música a pesquisar e adicionar no final da fila de
 * reprodução.
 * @return true se a música foi encontrada e adicionada, false caso contrário.
 */
bool MusicPlayerQueueSongFromLibrary(MusicPlayer* mp, const char* title);

/**
 * @brief Adiciona todas as músicas presentes na biblioteca à fila de
 * reprodução.
 * @param mp Ponteiro para o leitor de música.
 * @return true se pelo menos uma música foi adicionada, false se a biblioteca
 * estava vazia.
 */
bool MusicPlayerQueueAllFromLibrary(MusicPlayer* mp);

/**
 * @brief Retira a próxima música da fila de reprodução (FIFO), simula a
 * reprodução e adiciona-a ao topo do histórico (LIFO).
 * @param mp Ponteiro para o leitor de música.
 * @return true se foi possível reproduzir a próxima música, false se a fila
 * estava vazia.
 */
bool MusicPlayerPlayNext(MusicPlayer* mp);

/**
 * @brief Consulta a última música ouvida no histórico de reprodução (LIFO) e
 * simula a sua reaudição.
 * @param mp Ponteiro para o leitor de música.
 * @return true se foi possível reouvir a música anterior, false se o histórico
 * estava vazio.
 */
bool MusicPlayerPlayPrevious(MusicPlayer* mp);

/**
 * @brief Devolve um ponteiro constante para a biblioteca de músicas
 * do leitor.
 * @param mp Ponteiro para o leitor de música.
 * @return Ponteiro constante para o SongSet da biblioteca.
 */
const SongSet* MusicPlayerGetLibrary(const MusicPlayer* mp);

/**
 * @brief Imprime no terminal o estado atual do leitor de música.
 * @note Exibe o número de faixas na biblioteca, na fila de reprodução e no
 * histórico.
 * @param mp Ponteiro para o leitor de música.
 */
void MusicPlayerPrintStatus(const MusicPlayer* mp);

#endif  // MUSIC_PLAYER_H
