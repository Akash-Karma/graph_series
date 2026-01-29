#include<bits/stdc++.h>
using namespace std;

void BFS(vector<vector<int>> &adj){
    queue <int> q;
    vector<bool> visited(adj.size(),0);
    vector<int> bfs;
    q.push(0);
    visited[0]=1;
    while(!q.empty()){
        int temp=q.front();
        q.pop();
        bfs.push_back(temp);
        for(auto it: adj[temp]){
            if(!visited[it]){
                visited[it]=1;
                q.push(it);
            }
        }
    }
    for(auto i:bfs) cout<<i;
}

int main(){
    vector<vector<int>> adj={{2,3,1},{0},{0,4},{0},{2}};
    BFS(adj);
}