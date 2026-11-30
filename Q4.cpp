
// Question 4: Write a program to implement Dijkstra's Shortest Path
// Algorithm to find shortest distances from a source vertex.

#include<iostream>
#include<vector>
#include<queue>
#include<climits>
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

    int source;
    cout<<"Enter source vertex: ";
    cin>>source;

    vector<int> dist(V,INT_MAX);

    priority_queue<pair<int,int>,
    vector<pair<int,int>>,
    greater<pair<int,int>>> pq;

    dist[source]=0;
    pq.push({0,source});

    while(!pq.empty())
    {
        int d=pq.top().first;
        int node=pq.top().second;

        pq.pop();

        if(d>dist[node])
            continue;

        for(int i=0;i<adj[node].size();i++)
        {
            int next=adj[node][i].first;
            int weight=adj[node][i].second;

            if(dist[node]+weight<dist[next])
            {
                dist[next]=dist[node]+weight;
                pq.push({dist[next],next});
            }
        }
    }

    cout<<"\nShortest distances from source "<<source<<":\n";

    for(int i=0;i<V;i++)
    {
        cout<<"Vertex "<<i<<" : ";

        if(dist[i]==INT_MAX)
            cout<<"INF";
        else
            cout<<dist[i];

        cout<<endl;
    }

    return 0;
}
