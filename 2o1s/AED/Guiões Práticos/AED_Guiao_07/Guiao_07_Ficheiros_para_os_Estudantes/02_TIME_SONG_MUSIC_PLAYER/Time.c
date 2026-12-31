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

#include "Time.h"

// Definição da estrutura interna (encapsulamento)
struct _Time {
  unsigned int hours;    // 0 a 23
  unsigned int minutes;  // 0 a 59
  unsigned int seconds;  // 0 a 59
};

Time* TimeCreate(unsigned int h, unsigned int m, unsigned int s) {
  // TODO: 1. Validar invariantes da representação com assert()
  // TODO: 2. Alocar memória dinamicamente para a struct Time
  // TODO: 3. Inicializar os campos e retornar o ponteiro
  return NULL;
}

void TimeDestroy(Time** p) {
  // TODO: 1. Validar p com assert()
  // TODO: 2. Libertar a memória se *p != NULL
  // TODO: 3. Atribuir *p = NULL para evitar dangling pointers
}

Time* TimeCopy(const Time* t) {
  // TODO: Validar t e retornar uma nova cópia de Time usando TimeCreate
  return NULL;
}

unsigned int TimeGetTotalSeconds(const Time* t) {
  // TODO: Calcular e retornar o tempo total em segundos
  return 0;
}

int TimeCompare(const Time* t1, const Time* t2) {
  // TODO: Comparar t1 e t2 e retornar -1, 0 ou 1
  return 0;
}

char* TimeToStringHHMMSS(const Time* t) {
  // TODO: 1. Alocar memória dinamicamente para a string "HH:MM:SS"
  // TODO: 2. Formatar com snprintf() e retornar o ponteiro para a string
  return NULL;
}

char* TimeToStringMMSS(const Time* t) {
  // TODO: 1. Converter horas em minutos totais
  // TODO: 2. Alocar memória dinamicamente para a string "MM:SS"
  // TODO: 3. Formatar com snprintf() e retornar
  return NULL;
}
