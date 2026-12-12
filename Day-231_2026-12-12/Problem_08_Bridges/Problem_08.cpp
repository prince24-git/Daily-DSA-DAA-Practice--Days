#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
void dfs(const vector<vector<int>>& g,int u,int parent,vector<int>& disc,
         vector<int>& low,int& timer){
    disc[u]=low[u]=timer++;
    for(int v=0;v<(int)g.size();v++){
        if(!g[u][v]||v==parent)continue;
        if(disc[v]==-1){dfs(g,v,u,disc,low,timer);low[u]=min(low[u],low[v]);
            if(low[v]>disc[u])cout<<u<<'-'<<v<<" is a bridge\n";}
        else low[u]=min(low[u],disc[v]);
    }
}
int main(){
    vector<vector<int>> g={{0,1,0,0,0},{1,0,1,0,0},{0,1,0,1,1},{0,0,1,0,1},{0,0,1,1,0}};
    vector<int> disc(g.size(),-1),low(g.size());int timer=0;
    for(int i=0;i<(int)g.size();i++)if(disc[i]==-1)dfs(g,i,-1,disc,low,timer);
}
