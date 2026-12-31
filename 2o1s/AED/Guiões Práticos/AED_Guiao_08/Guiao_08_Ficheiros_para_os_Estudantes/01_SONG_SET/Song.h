//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#ifndef SONG_H
#define SONG_H

#include "Time.h"

// Tipo opaco para o TAD SONG --- Encapsulamento da representação
typedef struct _Song Song;

/**
 * @brief Cria e inicializa uma nova instância do TAD SONG.
 * @note Os campos de texto (title, artist, file_path) são duplicados.
 *       A duração é duplicada usando TimeCopy.
 * @param title Título da música/canção.
 * @param artist Nome do artista/banda.
 * @param file_path Caminho para o ficheiro de áudio.
 * @param duration Ponteiro para a instância do TAD TIME com a duração.
 * @return Ponteiro para a nova instância de Song.
 */
Song* SongCreate(const char* title, const char* artist, const char* file_path,
                 const Time* duration);

/**
 * @brief Liberta toda a memória associada a uma instância de Song (libertação
 * em cascata).
 * @param p Ponteiro duplo para a instância de Song. Define *p = NULL após
 * libertar.
 */
void SongDestroy(Song** p);

/**
 * @brief Cria uma cópia independente (deep copy) de uma instância de Song.
 * @param s Ponteiro para a instância de Song a copiar.
 * @return Ponteiro para a nova cópia.
 */
Song* SongCopy(const Song* s);

// Getters
const char* SongGetTitle(const Song* s);
const char* SongGetArtist(const Song* s);
const char* SongGetFilePath(const Song* s);
const Time* SongGetDuration(const Song* s);

/**
 * @brief Compara duas instâncias de Song por ordem alfabética de Título.
 * @return < 0 se s1 < s2, 0 se s1 == s2, > 0 se s1 > s2.
 */
int SongCompareByTitle(const Song* s1, const Song* s2);

/**
 * @brief Compara duas instâncias de Song pela sua Duração (delega no TAD TIME).
 * @return < 0 se s1 < s2, 0 se s1 == s2, > 0 se s1 > s2.
 */
int SongCompareByDuration(const Song* s1, const Song* s2);

/**
 * @brief Devolve uma representação em string da música.
 * Exemplo: "Bohemian Rhapsody - Queen (05:55) [songs/bohemian.mp3]"
 * @note A memória da string devolvida é alocada dinamicamente (malloc).
 *       O cliente é responsável por chamar free().
 * @param s Ponteiro para a instância de Song.
 * @return String formatada com os detalhes da música/canção.
 */
char* SongToString(const Song* s);

#endif  // SONG_H
