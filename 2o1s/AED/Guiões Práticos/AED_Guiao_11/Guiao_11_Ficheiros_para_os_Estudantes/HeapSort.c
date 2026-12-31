//
// Algoritmos e Estruturas de Dados --- 2026/2027
//
// J. Madeira --- Nov 2026
//
// Versão incial desenvolvida pelo Gemini
//

#include <assert.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "MinHeap.h"

/**
 * @brief Função de comparação para a Min-Heap.
 */
static int compInt(const void* a, const void* b) {
  return *(const int*)a - *(const int*)b;
}

/**
 * @brief Função de impressão para a Min-Heap.
 */
void printInt(void* p) { printf("%d ", *(int*)p); }

/**
 * @brief Extrai o número N de elementos a partir do nome do ficheiro (ex:
 * "aleatorios30000.txt" -> 30000).
 */
static int extract_num_from_filename(const char* filename) {
  int num = 0;
  const char* p = filename;
  while (*p) {
    if (isdigit((unsigned char)*p)) {
      if (sscanf(p, "%d", &num) == 1) {
        return num;
      }
    }
    p++;
  }
  return 0;
}

/**
 * @brief Ordena um vetor de inteiros utilizando um algoritmo inspirado
 * no algoritmo HeapSort (com Min-Heap).
 */
void HeapSort(int* array, int n) {
  if (array == NULL || n <= 1) {
    return;
  }

  // 1. Alocar array temporário para o resultado (calloc)
  // ...

  // 2. Criar a MinHeap com capacidade N
  // ...

  // 3. Inserir todos os elementos no amontoado
  // ...

  // 4. Extrair sucessivamente o menor elemento e copiar para o resultado
  // ...

  // 5. Libertar a MinHeap
  // ...

  // 6. Copiar o resultado para o array original
  // ...

  // 7. Libertar o array temporário
  // ...
}

int main(int argc, char* argv[]) {
  printf("===================================================\n");
  printf("        ALGORITMO INSPIRADO NO HEAPSORT            \n");
  printf("===================================================\n\n");

  if (argc < 2) {
    // MODO 1: Exemplo por omissão (sem argumentos na linha de comando)
    printf(
        "Nenhum ficheiro especificado. Executando exemplo por omissão...\n\n");
    int data[] = {42, 15, 88, 3, 27, 64, 9, 71, 10, 5};
    int n = sizeof(data) / sizeof(data[0]);

    printf("Vetor original: ");
    for (int i = 0; i < n; i++) {
      printf("%d ", data[i]);
    }
    printf("\n");

    HeapSort(data, n);

    printf("Vetor ordenado : ");
    for (int i = 0; i < n; i++) {
      printf("%d ", data[i]);
    }
    printf("\n\n");

    // Validação da ordenação
    for (int i = 0; i < n - 1; i++) {
      assert(data[i] <= data[i + 1]);
    }

    printf("-> Algoritmo executado e verificado com sucesso!\n");
  } else {
    // MODO 2: Leitura de ficheiro de entrada (.txt) passado por argumento
    const char* filename = argv[1];
    printf("Ficheiro especificado: %s\n", filename);

    int n = extract_num_from_filename(filename);
    FILE* file = fopen(filename, "r");
    if (!file) {
      fprintf(stderr, "Erro ao abrir o ficheiro '%s'.\n", filename);
      return 1;
    }

    // Caso a dimensão não seja identificada pelo nome, contar os inteiros no
    // ficheiro
    if (n <= 0) {
      int val;
      while (fscanf(file, "%d", &val) == 1) {
        n++;
      }
      rewind(file);
    }

    if (n <= 0) {
      fprintf(stderr,
              "O ficheiro '%s' está vazio ou não contém inteiros válidos.\n",
              filename);
      fclose(file);
      return 1;
    }

    printf("Dimensão identificada: %d elementos.\n", n);

    int* data = (int*)malloc(sizeof(int) * n);
    if (!data) {
      fprintf(stderr, "Erro ao alocar memória para %d elementos.\n", n);
      fclose(file);
      return 1;
    }

    int count = 0;
    while (count < n && fscanf(file, "%d", &data[count]) == 1) {
      count++;
    }
    fclose(file);

    printf("Lidos %d números inteiros do ficheiro.\n", count);

    // Apresentar uma amostra inicial dos dados (primeiros 5 elementos)
    printf("Primeiros elementos (originais): ");
    int show = (count < 5) ? count : 5;
    for (int i = 0; i < show; i++) {
      printf("%d ", data[i]);
    }
    if (count > 5) printf("...");
    printf("\n");

    // Executar algoritmo
    HeapSort(data, count);

    // Apresentar uma amostra final dos dados ordenados (primeiros 5 elementos)
    printf("Primeiros elementos (ordenados): ");
    for (int i = 0; i < show; i++) {
      printf("%d ", data[i]);
    }
    if (count > 5) printf("...");
    printf("\n\n");

    // Validação da ordenação
    for (int i = 0; i < count - 1; i++) {
      assert(data[i] <= data[i + 1]);
    }

    printf("-> Ordenação de %d elementos executada e verificada com sucesso!\n",
           count);

    free(data);
  }

  return 0;
}
