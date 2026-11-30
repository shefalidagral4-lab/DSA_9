
// Question 1: Write a program to implement Breadth First Search (BFS)
// traversal of a graph.

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void BFS(int start,vector<int> adj[],int V)
{
    vector<int> visited(V,0);
    queue<int> q;

    visited[start]=1;
    q.push(start);

    cout<<"BFS Traversal: ";

    while(!q.empty())
    {
        int node=q.front();
        q.pop();

        cout<<node<<" ";

        for(int i=0;i<adj[node].size();i++)
        {
            int next=adj[node][i];
            if(!visited[next])
            {
                visited[next]=1;
                q.push(next);
            }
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

    BFS(start,adj,V);

    return 0;
}
