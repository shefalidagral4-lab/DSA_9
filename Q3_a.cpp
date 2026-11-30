
// Question 3(a): Write a program to implement Minimum Spanning Tree
// using Kruskal's Algorithm.

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Edge
{
    int u,v,w;
};

bool compare(Edge a,Edge b)
{
    return a.w<b.w;
}

int parent[100];

int find(int x)
{
    if(parent[x]==x)
        return x;

    return parent[x]=find(parent[x]);
}

void Union(int a,int b)
{
    int x=find(a);
    int y=find(b);

    parent[x]=y;
}

int main()
{
    int V,E;
    cout<<"Enter number of vertices: ";
    cin>>V;

    cout<<"Enter number of edges: ";
    cin>>E;

    vector<Edge> edges(E);

    cout<<"Enter edges (u v weight):\n";

    for(int i=0;i<E;i++)
    {
        cin>>edges[i].u>>edges[i].v>>edges[i].w;
    }

    for(int i=0;i<V;i++)
    {
        parent[i]=i;
    }

    sort(edges.begin(),edges.end(),compare);

    int total=0,count=0;

    cout<<"\nEdges in Minimum Spanning Tree:\n";

    for(int i=0;i<E;i++)
    {
        int u=edges[i].u;
        int v=edges[i].v;
        int w=edges[i].w;

        if(find(u)!=find(v))
        {
            Union(u,v);

            cout<<u<<" - "<<v<<" : "<<w<<endl;

            total+=w;
            count++;

            if(count==V-1)
                break;
        }
    }

    if(count!=V-1)
    {
        cout<<"MST does not exist. Graph is disconnected.";
    }
    else
    {
        cout<<"Minimum Cost: "<<total;
    }

    return 0;
}
