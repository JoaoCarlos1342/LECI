//
// Algoritmos e Estruturas de Dados - 2026/2026 - 1o semestre
//
// J. Madeira --- October 2026
//
// Example developed with the help of Google Gemini
//

#include "Time.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

// Definição da estrutura interna (encapsulamento)
struct _Time {
  unsigned int hours;    // 0 a 23
  unsigned int minutes;  // 0 a 59
  unsigned int seconds;  // 0 a 59
};

Time* TimeCreate(unsigned int h, unsigned int m, unsigned int s) {
  // Invariantes de representação (programação defensiva)
  assert(h < 24 && "Horas devem estar no intervalo [0, 23]");
  assert(m < 60 && "Minutos devem estar no intervalo [0, 59]");
  assert(s < 60 && "Segundos devem estar no intervalo [0, 59]");

  Time* t = (Time*)malloc(sizeof(Time));
  assert(t != NULL && "Falha na alocação de memória para Time");

  t->hours = h;
  t->minutes = m;
  t->seconds = s;

  return t;
}

void TimeDestroy(Time** p) {
  assert(p != NULL && "Ponteiro duplo inválido");

  if (*p != NULL) {
    free(*p);
    *p = NULL;  // Evita dangling pointer no cliente
  }
}

Time* TimeCopy(const Time* t) {
  assert(t != NULL && "Objeto Time de origem não pode ser NULL");
  return TimeCreate(t->hours, t->minutes, t->seconds);
}

unsigned int TimeGetTotalSeconds(const Time* t) {
  assert(t != NULL && "Instência Time não pode ser NULL");
  return t->hours * 3600 + t->minutes * 60 + t->seconds;
}

int TimeCompare(const Time* t1, const Time* t2) {
  assert(t1 != NULL && t2 != NULL && "Instâncias Time não podem ser NULL");

  unsigned int sec1 = TimeGetTotalSeconds(t1);
  unsigned int sec2 = TimeGetTotalSeconds(t2);

  if (sec1 < sec2) return -1;
  if (sec1 > sec2) return 1;
  return 0;
}

char* TimeToStringHHMMSS(const Time* t) {
  assert(t != NULL && "Instância Time não pode ser NULL");

  // "HH:MM:SS\0" necessita de 9 bytes (reservamos 16 por segurança)
  char* str = (char*)malloc(16 * sizeof(char));
  assert(str != NULL && "Falha na alocação de memória para string");

  snprintf(str, 16, "%02u:%02u:%02u", t->hours, t->minutes, t->seconds);
  return str;
}

char* TimeToStringMMSS(const Time* t) {
  assert(t != NULL && "Instância Time não pode ser NULL");

  unsigned int total_minutes = t->hours * 60 + t->minutes;

  // Alocamos 32 bytes para suportar um número grande de minutos acumulados
  char* str = (char*)malloc(32 * sizeof(char));
  assert(str != NULL && "Falha na alocação de memória para string");

  snprintf(str, 32, "%02u:%02u", total_minutes, t->seconds);
  return str;
}
