#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 20
char city[MAX][30]; int graph[MAX][MAX], n;
int findCity(char name[]) { for (int i = 0; i < n; i++) if (strcmp(city[i], name) == 0) return i; return -1; }
void dfs(int v, int visited[]) { visited[v] = 1; printf("%s ", city[v]); for (int i = 0; i < n; i++) if (graph[v][i] && !visited[i]) dfs(i, visited); }
void createGraph(void) { printf("Enter number of cities: "); scanf("%d", &n); printf("Enter city names: "); for (int i = 0; i < n; i++) scanf("%29s", city[i]); printf("Enter adjacency matrix (%d x %d, 1 = road, 0 = no road):\n", n, n); for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &graph[i][j]); }
void displayGraph(void) { printf("\n--- Adjacency Matrix ---\n%-12s", ""); for (int i = 0; i < n; i++) printf("%-12s", city[i]); for (int i = 0; i < n; i++) { printf("\n%-12s", city[i]); for (int j = 0; j < n; j++) printf("%-12d", graph[i][j]); } printf("\n"); }
void reachable(void) { char name[30]; int visited[MAX] = {0}; printf("Enter starting city: "); scanf("%29s", name); int v = findCity(name); if (v == -1) { printf("City not found.\n"); return; } printf("Cities reachable from %s: ", name); dfs(v, visited); printf("\n"); }
int main(void) { int ch; while (1) { printf("\n--- Transportation Connectivity Menu ---\n1. Create graph\n2. Display graph\n3. Cities reachable from a city\n4. Exit\nEnter choice: "); scanf("%d", &ch); switch (ch) { case 1: createGraph(); break; case 2: displayGraph(); break; case 3: reachable(); break; case 4: exit(0); default: printf("Invalid choice.\n"); } } }
