//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#ifndef TIME_H
#define TIME_H

#include <stdbool.h>

// Tipo opaco para o TAD TIME --- Encapsulamento da representação interna
typedef struct _Time Time;

/**
 * @brief Cria e inicializa uma nova instância do TAD TIME.
 * @param h Horas (0 a 23)
 * @param m Minutos (0 a 59)
 * @param s Segundos (0 a 59)
 * @return Ponteiro para a nova instância de Time.
 */
Time* TimeCreate(unsigned int h, unsigned int m, unsigned int s);

/**
 * @brief Liberta a memória alocada para uma instância do TAD TIME.
 * @param p Ponteiro duplo para a instância de Time. Define *p = NULL após
 * libertar.
 */
void TimeDestroy(Time** p);

/**
 * @brief Cria uma cópia independente (deep copy) de uma instância de Time.
 * @param t Ponteiro para a instância de Time a copiar.
 * @return Ponteiro para a nova cópia.
 */
Time* TimeCopy(const Time* t);

/**
 * @brief Devolve o tempo total convertido inteiramente para segundos.
 * @param t Ponteiro para a instância de Time.
 * @return Total de segundos.
 */
unsigned int TimeGetTotalSeconds(const Time* t);

/**
 * @brief Compara duas instâncias do tipo Time.
 * @param t1 Ponteiro para a primeira instância de Time.
 * @param t2 Ponteiro para a segunda instância de Time.
 * @return < 0 se t1 < t2, 0 se t1 == t2, > 0 se t1 > t2.
 */
int TimeCompare(const Time* t1, const Time* t2);

/**
 * @brief Devolve uma representação em string no formato "HH:MM:SS".
 * @note A memória da string devolvida é alocada dinamicamente (malloc).
 *       O cliente é responsável por chamar free().
 * @param t Ponteiro para a instância de Time.
 * @return String formatada como "HH:MM:SS".
 */
char* TimeToStringHHMMSS(const Time* t);

/**
 * @brief Devolve uma representação em string no formato "MM:SS" (minutos totais
 * : segundos).
 * @note A memória da string devolvida é alocada dinamicamente (malloc).
 *       O cliente é responsável por chamar free().
 * @param t Ponteiro para a instância de Time.
 * @return String formatada como "MM:SS".
 */
char* TimeToStringMMSS(const Time* t);

#endif  // TIME_H
