
// Question 2: Write a program to implement Depth First Search (DFS)
// traversal of a graph using recursion.

#include<iostream>
#include<vector>
using namespace std;

void DFS(int node,vector<int> adj[],vector<int>& visited)
{
    visited[node]=1;

    cout<<node<<" ";

    for(int i=0;i<adj[node].size();i++)
    {
        int next=adj[node][i];

        if(!visited[next])
        {
            DFS(next,adj,visited);
        }
    }
}

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<int> adj[V];

    cout<<"Enter edges:\n";

    for(int i=0;i<E;i++)
    {
        int u,v;
        cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cout<<"Enter starting vertex: ";
    cin>>start;

    vector<int> visited(V,0);

    cout<<"DFS Traversal: ";
    DFS(start,adj,visited);

    return 0;
}
