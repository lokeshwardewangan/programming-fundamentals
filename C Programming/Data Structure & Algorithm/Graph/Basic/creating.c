

// Graph : collection of vertices and edges connecting these things
// used to model paths in a city, social networks etc
// An edge is uniquely defined by its 2 endpoint

// Directed edge : one way connection
// unDirected edge : two way connection

// Directed graph : all edges is directed
// unDirected graph : all edge is undirected

// if a node connected itself then called selfloop node

// Graph thery :
// RESPRESENTATION OF GRAPH :

// way to represent a graph :
// 1. adjacency list :
// 2. adjancency matrix :
// Edge sett - Store the pair of nodes connected with an edge

// Adjacency list :
// mark the node with the list of its neighbors
// each neighbors connected with a pointer with list

// adjacency matrix :
// fill 1 in matrix when having edge or fill 0

// cost adjancency matrix : when we write 1 replaced by meaningful sense like : distance, travelCost
// fill -1 in blank element in matrix

// GRAPH TRAVERSAL ALGORITHM S :
// then there is chance to missed traversed node but traverse means all node reaching at least ones
// we need algorithm to traverse efficiently

// Explore : different from visit

// 1. Breath first search : visit node and store in edge node explored queue and the same work for edges

// 2. Depth first search :

#include <stdio.h>

int visited[7] = {0, 0, 0, 0, 0, 0, 0};
int a[7][7] = {
    {0, 1, 1, 1, 0, 0, 0},
    {1, 0, 1, 0, 0, 0, 0},
    {1, 1, 0, 1, 1, 0, 0},
    {1, 0, 1, 0, 1, 0, 0},
    {0, 0, 1, 1, 0, 1, 1},
    {0, 0, 0, 0, 1, 0, 0},
    {0, 0, 0, 0, 1, 0, 0},
};
void DFS(int i)
{
    printf("%d ", i);
    visited[i] = 1;
    for (int j = 0; j < 7; j++)
    {
        if (a[i][j] == 1 && !visited[j])
        {
            DFS(j);
        }
    }
}

int main()
{

    // DFS implementation
    DFS(0);

    return 0;
}
