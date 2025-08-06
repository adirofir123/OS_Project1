#include <stdio.h>
#include <stdlib.h>
#include "dijkstra.h"

int main() {
    int graph[V][V];
    int i = 0;
    int j = 0;

    printf("Enter the graph matrix (%d rows, each with %d values):\n", V, V);

    // Read the graph
    for (i = 0; i < V; i++) {
        int count = 0;
        for (j = 0; j < V; j++) {
            int value;
            if (scanf("%d", &value) != 1) {
                printf("Error: Not enough values in row %d.\n", i);
                return 1;
            }
            if (value < 0) {
                printf("Error: Negative weight detected at (%d, %d).\n", i, j);
                return 1;
            }
            graph[i][j] = value;
            count++;
        }

        // Check if user entered too many values (extra numbers)
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            if (c != ' ' && c != '\t') {
                printf("Error: Too many numbers in row %d.\n", i);
                return 1;
            }
        }
    }

    // All input is OK → Run Dijkstra
    dijkstra(graph, 0); // from source node 0

    return 0;
}
