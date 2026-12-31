//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#include "Song.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definição da estrutura interna do TAD SONG
struct _Song {
  char* title;      // Alocado dinamicamente (strdup)
  char* artist;     // Alocado dinamicamente (strdup)
  char* file_path;  // Alocado dinamicamente (strdup)
  Time* duration;   // Instância do TAD Time (TimeCopy)
};

/**
 * @brief Duplica uma string alocando memória dinamicamente.
 *        Esta função calcula o tamanho da string de origem, aloca um novo bloco
 *        de memória suficiente para conter a string (incluindo o caractere
 *        terminador '\\0') e copia o conteúdo.
 * @note A memória alocada por esta função deve ser liberada manualmente
 *       pelo chamador utilizando a função free().
 * @param src Ponteiro para a string de origem que será duplicada.
 * @return Ponteiro para a nova string duplicada em caso de sucesso.
 *         Ou NULL se a string de origem for NULL ou se a alocação de memória
 *         (malloc) falhar.
 */
static char* my_strdup(const char* src) {
  if (src == NULL) return NULL;

  char* dst = malloc(strlen(src) + 1);  // +1 for '\0'
  if (dst != NULL) {
    strcpy(dst, src);
  }
  return dst;
}

Song* SongCreate(const char* title, const char* artist, const char* file_path,
                 const Time* duration) {
  assert(title != NULL && strlen(title) > 0 && "Título inválido");
  assert(artist != NULL && strlen(artist) > 0 && "Artista inválido");
  assert(file_path != NULL && strlen(file_path) > 0 &&
         "Caminho de ficheiro inválido");
  assert(duration != NULL && "Duração não pode ser NULL");

  Song* s = (Song*)malloc(sizeof(Song));
  assert(s != NULL && "Falha na alocação de memória para Song");

  s->title = my_strdup(title);
  assert(s->title != NULL && "Falha na alocação do título");

  s->artist = my_strdup(artist);
  assert(s->artist != NULL && "Falha na alocação do artista");

  s->file_path = my_strdup(file_path);
  assert(s->file_path != NULL && "Falha na alocação do caminho do ficheiro");

  s->duration = TimeCopy(duration);
  assert(s->duration != NULL && "Falha na cópia da duração");

  return s;
}

void SongDestroy(Song** p) {
  assert(p != NULL && "Ponteiro duplo inválido");

  if (*p != NULL) {
    Song* s = *p;

    // Libertação em cascata dos campos alocados dinamicamente
    free(s->title);
    free(s->artist);
    free(s->file_path);

    // Chamada do destrutor do TAD composto Time
    TimeDestroy(&(s->duration));

    // Libertação da própria estrutura Song
    free(s);

    *p = NULL;  // Evita dangling pointer no cliente
  }
}

Song* SongCopy(const Song* s) {
  assert(s != NULL && "Música de origem não pode ser NULL");
  return SongCreate(s->title, s->artist, s->file_path, s->duration);
}

const char* SongGetTitle(const Song* s) {
  assert(s != NULL && "Música não pode ser NULL");
  return s->title;
}

const char* SongGetArtist(const Song* s) {
  assert(s != NULL && "Música não pode ser NULL");
  return s->artist;
}

const char* SongGetFilePath(const Song* s) {
  assert(s != NULL && "Música não pode ser NULL");
  return s->file_path;
}

const Time* SongGetDuration(const Song* s) {
  assert(s != NULL && "Música não pode ser NULL");
  return s->duration;
}

int SongCompareByTitle(const Song* s1, const Song* s2) {
  assert(s1 != NULL && s2 != NULL && "Músicas não podem ser NULL");
  return strcmp(s1->title, s2->title);
}

int SongCompareByDuration(const Song* s1, const Song* s2) {
  assert(s1 != NULL && s2 != NULL && "Músicas não podem ser NULL");
  // Delegação da comparação para o TAD Time
  return TimeCompare(s1->duration, s2->duration);
}

char* SongToString(const Song* s) {
  assert(s != NULL && "Música não pode ser NULL");

  char* dur_str = TimeToStringMMSS(s->duration);

  // Estimativa de tamanho para o buffer formatado
  size_t buffer_len = strlen(s->title) + strlen(s->artist) +
                      strlen(s->file_path) + strlen(dur_str) + 32;
  char* str = (char*)malloc(buffer_len * sizeof(char));
  assert(str != NULL && "Falha na alocação de memória para a string");

  snprintf(str, buffer_len, "%s - %s (%s) [%s]", s->title, s->artist, dur_str,
           s->file_path);

  free(dur_str);  // Libertar a string intermédia gerada pelo TimeToStringMMSS
  return str;
}
