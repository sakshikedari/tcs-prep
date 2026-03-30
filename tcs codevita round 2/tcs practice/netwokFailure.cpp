#include<bits/stdc++.h>

using namespace std;

vector<int>ans;

void solve(int V,vector<vector<int>>&edges){

    vector<vector<int>>adj;

    for(auto &edge: edges){
        int u=edge[0];
        int v=edge[1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }
   
}

int main(){

    int V,E;

    vector<vector<int>>edges(V);

    for(int i=0;i<E;i++){
        int u,v;

        edges.push_back({u,v});
    }

    solve(V,edges);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }

    return 0;
}