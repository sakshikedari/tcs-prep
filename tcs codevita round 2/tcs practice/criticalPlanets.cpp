#include<bits/stdc++.h>
using namespace std;

vector<bool>visited,isArticulation;
vector<vector<int>>adj;
vector<int>low,tin;
int timer=0;

void dfs(int u,int parent){
    
    visited[u]=true;

    low[u]=tin[u]=true;
    int children=0;

    for(int &v : adj[u]){
        if(v==parent) continue;

        if(!visited[v]){
            dfs(v,u);

            low[u]=min(low[u],low[v]);

            if(parent != -1 && low[u] >= tin[u]){
                isArticulation[u]=true;
            }
            children++;
        }
        else{
            low[u]=min(low[u],tin[v]);
        }  
    }
    if (parent == -1 && children > 1){
        isArticulation[u] = true;
    }
}

void criticalPlanets(int V,vector<vector<int>>&connections){

    visited.assign(V,false);
    isArticulation.assign(V,false);
    adj.resize(V);
    low.resize(V);
    tin.resize(V);

    for(auto &conn : connections){
        int u=conn[0];
        int v=conn[1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }


    for(int i=0;i<V;i++){
        if(!visited[i]){
            dfs(i,-1);
        }
    }
}

int main() {
    int e, V;
    cin >> e >> V;

    vector<vector<int>> connections;

    for (int i = 0; i < e; i++) {
        int u, w;
        cin >> u >> w;
        connections.push_back({u, w});
    }

    criticalPlanets(V, connections);

    for (int i = 0; i < V; i++) {
        if(isArticulation[i]){
            cout<<i<<endl;
        }
    }

    return 0;
}




/*
You are given an undirected graph.

Each node represents a planet
Each edge represents a connection/path between planets

A planet is called critical if:

Removing that planet (and all its connections) disconnects the graph
i.e., some planets can no longer reach others.

Such planets are called:

Articulation Points

Cut Vertices

Critical Vertices

(All three mean the same thing)
*/