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

#include "Song.h"

// Definição da estrutura interna do TAD SONG
struct _Song {
  char* title;      // Alocado dinamicamente (strdup)
  char* artist;     // Alocado dinamicamente (strdup)
  char* file_path;  // Alocado dinamicamente (strdup)
  Time* duration;   // Instânciado TAD Time (TimeCopy)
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
  // TODO: 1. Validar parâmetros com assert()
  // TODO: 2. Alocar memória para a struct Song
  // TODO: 3. Duplicar cadeias de carateres com my_strdup()
  // TODO: 4. Criar cópia do TAD Time com TimeCopy()
  return NULL;
}

void SongDestroy(Song** p) {
  // TODO: 1. Validar p com assert()
  // TODO: 2. Libertar s->title, s->artist, s->file_path com free()
  // TODO: 3. Chamar TimeDestroy(&(s->duration))
  // TODO: 4. Libertar a struct Song e atribuir *p = NULL
}

Song* SongCopy(const Song* s) {
  // TODO: Implementar cópia profunda invocando SongCreate
  return NULL;
}

const char* SongGetTitle(const Song* s) {
  // TODO: Retornar ponteiro para o título
  return NULL;
}

const char* SongGetArtist(const Song* s) {
  // TODO: Retornar ponteiro para o artista
  return NULL;
}

const char* SongGetFilePath(const Song* s) {
  // TODO: Retornar ponteiro para o caminho do ficheiro
  return NULL;
}

const Time* SongGetDuration(const Song* s) {
  // TODO: Retornar ponteiro para instância de Time
  return NULL;
}

int SongCompareByTitle(const Song* s1, const Song* s2) {
  // TODO: Comparar títulos usando strcmp()
  return 0;
}

int SongCompareByDuration(const Song* s1, const Song* s2) {
  // TODO: Delegar a comparação no TAD Time invocando TimeCompare()
  return 0;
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
