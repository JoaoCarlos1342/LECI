//
// Algoritmos e Estruturas de Dados --- 2026/2027
//
// Joaquim Madeira, Joao Manuel Rodrigues - June 2021, Nov 2023. Nov 2026
//
// Graph EXAMPLE : The different traversals
//

#include <stdio.h>
#include <stdlib.h>

#include "Graph.h"
#include "GraphBFSWithQueue.h"
#include "GraphDFSRec.h"
#include "GraphDFSWithStack.h"

int main(int argc, char* argv[]) {
  int v = 0;
  if (argc > 1) {
    v = atoi(argv[1]);
  }

  Graph* g01 = GraphCreate(6, 0, 0);

  GraphAddEdge(g01, 0, 5);
  GraphAddEdge(g01, 2, 4);
  GraphAddEdge(g01, 2, 3);
  GraphAddEdge(g01, 1, 2);
  GraphAddEdge(g01, 0, 1);
  GraphAddEdge(g01, 3, 4);
  GraphAddEdge(g01, 3, 5);
  GraphAddEdge(g01, 0, 2);

  GraphDisplayDOT(g01);

  // Recursive DFS traversal

  printf("RECURSIVE DFS traversal\n");
  GraphDFSRec* traversalRec = GraphDFSRecExecute(g01, 0);

  printf("Path from %d to 5: ", v);
  GraphDFSRecShowPath(traversalRec, 5);
  printf("\n");

  // Display the paths tree in DOT format
  printf("The paths tree rooted at %d\n", v);
  GraphDFSRecDisplayDOT(traversalRec);

  GraphDFSRecDestroy(&traversalRec);

  // STACK-based DFS traversal

  /* UNCOMMENT THE CODE AFTER COMPLETING THE TRAVERSAL CODE
  printf("DFS traversal with STACK\n");
  GraphDFSWithStack* traversalWithStack = GraphDFSWithStackExecute(g01, 0);

  printf("Path from %d to 5: ", v);
  GraphDFSWithStackShowPath(traversalWithStack, 5);
  printf("\n");

  // Display the paths tree in DOT format
  printf("The paths tree rooted at %d\n", v);
  GraphDFSWithStackDisplayDOT(traversalWithStack);

  GraphDFSWithStackDestroy(&traversalWithStack);

  */

  // QUEUE-based BFS traversal

  /* UNCOMMENT THE CODE AFTER COMPLETING THE TRAVERSAL CODE
  printf("BFS traversal with QUEUE\n");
  GraphBFSWithQueue* traversalWithQueue = GraphBFSWithQueueExecute(g01, 0);

  printf("Path from %d to 5: ", v);
  GraphBFSWithQueueShowPath(traversalWithQueue, 5);
  printf("\n");

  // Display the paths tree in DOT format
  printf("The paths tree rooted at %d\n", v);
  GraphBFSWithQueueDisplayDOT(traversalWithQueue);

  GraphBFSWithQueueDestroy(&traversalWithQueue);

  */

  // FREE THE GRAPH
  GraphDestroy(&g01);

  return 0;
}
