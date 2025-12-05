#include<bits/stdc++.h>
using namespace std;
vector<int>adj[1005];
bool vis[1005];
void bfs(int src){
    queue<int>q;
    q.push(src);
    vis[src]=true;
    while(!q.empty()){
        int par=q.front();
        q.pop();
        cout<<par<<" ";
        for(int child:adj[par]){
            if(!vis[child]){
                q.push(child);
                vis[child]=true;
            }
        }
    }
}
int main(){
    int n,e; cin>>n>>e;
    while(e--){
        int u,v; cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int src; cin>>src;
    memset(vis,false,sizeof(vis));
    bfs(src);
   return 0;
}