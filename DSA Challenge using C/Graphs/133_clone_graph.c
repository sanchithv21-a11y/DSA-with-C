#include <stdlib.h>
struct Node
{
    int val;
    int numNeighbors;
    struct Node** neighbors;
};
struct Node* visited[101] = {NULL};
struct Node* dfs(struct Node* node)
{
    if (node == NULL)
    {
        return NULL;
    }
    if (visited[node->val] != NULL)
    {
        return visited[node->val];
    }
    struct Node* clone = malloc(sizeof(struct Node));
    clone->val = node->val;
    clone->numNeighbors = node->numNeighbors;
    visited[node->val] = clone;
    if (clone->numNeighbors > 0)
    {
        clone->neighbors = malloc(
            clone->numNeighbors * sizeof(struct Node*)
        );
    }
    else
    {
        clone->neighbors = NULL;
    }
    for (int i = 0; i < node->numNeighbors; i++)
    {
        clone->neighbors[i] = dfs(node->neighbors[i]);
    }
    return clone;
}
struct Node* cloneGraph(struct Node* s)
{
    for (int i = 0; i < 101; i++)
    {
        visited[i] = NULL;
    }
    return dfs(s);
}
