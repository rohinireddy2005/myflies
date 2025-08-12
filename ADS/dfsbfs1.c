#include <stdio.h>
#include <stdlib.h>
#define N 100

int stack[N];
int top = 0;
int visited[N];
int queue[N];
int front = 0;
int rear = 0;
int adj[N][N];

void push(int value) {
    if (top < N) {
        stack[top++] = value;
    } else {
        printf("Stack overflow\n");
    }
}

int pop() {
    if (top > 0) {
        return stack[--top];
    } else {
        printf("Stack underflow\n");
        return -1; // Handle underflow
    }
}

void enqueue(int element) {
    if (rear < N) {
        queue[rear++] = element;
    } else {
        printf("Queue overflow\n");
    }
}

int dequeue() {
    if (front < rear) {
        return queue[front++];
    } else {
        printf("Queue underflow\n");
        return -1; // Handle underflow
    }
}

void DFS(int source, int n) {
	int i;
    for (i = 0; i < n; i++) {
        visited[i] = 0;  // Reset visited array
    }
    
    push(source);
    visited[source] = 1;
    printf("%d ", source);
    
    while (top > 0) {
        int found = 0,i;
        for (i = 0; i < n; i++) {
            if (adj[stack[top - 1]][i] == 1 && !visited[i]) {
                push(i);
                visited[i] = 1;
                printf("%d ", i);
                found = 1;
                break;  // Break after finding the next unvisited vertex
            }
        }
        if (!found) {
            pop();
        }
    }
    printf("\n");
}

void BFS(int source, int n) {
	int i;
    for ( i = 0; i < n; i++) {
        visited[i] = 0;  // Reset visited array
    }
    
    enqueue(source);
    visited[source] = 1;
    
    while (front < rear) {
        int j = dequeue();
        printf("%d ", j);
        
        for ( i = 0; i < n; i++) {
            if (adj[j][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

int main() {
    int ch, v, n;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    
    // Read adjacency matrix
    printf("Adjacency matrix:\n");
    int i,j;
    for ( i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
    
    while (1) {
        printf("1. DFS 2. BFS 3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter source vertex (0 to %d): ", n-1);
                scanf("%d", &v);
                if (v >= 0 && v < n) {
                    DFS(v, n);
                } else {
                    printf("Invalid vertex\n");
                }
                break;
            case 2:
                printf("Enter source vertex (0 to %d): ", n-1);
                scanf("%d", &v);
                if (v >= 0 && v < n) {
                    BFS(v, n);
                } else {
                    printf("Invalid vertex\n");
                }
                break;
            case 3:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

