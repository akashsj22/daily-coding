#include <stdio.h>
#include <limits.h>
#define N 4

void shortestPaths(int adj[N][N], int src) {
    int dist[N] = {0, INT_MAX, INT_MAX, INT_MAX}, done[N] = {0};
