
// Question 3(b): Write a program to implement Minimum Spanning Tree
// using Prim's Algorithm.

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<pair<int,int>> adj[V];

    cout<<"Enter edges (u v weight):\n";

    for(int i=0;i<E;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;

        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    vector<int> visited(V,0);

    priority_queue<pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>> pq;

    pq.push({0,0});

    int total=0,count=0;

    cout<<"\nEdges in Minimum Spanning Tree:\n";

    while(!pq.empty())
    {
        int weight=pq.top().first;
        int node=pq.top().second;

        pq.pop();

        if(visited[node])
            continue;

        visited[node]=1;
        total+=weight;
        count++;

        if(node!=0)
        {
            cout<<node<<" : "<<weight<<endl;
        }

        for(int i=0;i<adj[node].size();i++)
        {
            int next=adj[node][i].first;
            int w=adj[node][i].second;

            if(!visited[next])
            {
                pq.push({w,next});
            }
        }
    }

    if(count!=V)
    {
        cout<<"MST does not exist. Graph is disconnected.";
    }
    else
    {
        cout<<"Minimum Cost: "<<total;
    }

    return 0;
}