#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main(){
    vector<vector<int>> g={{0,1,1,0,0},{0,0,0,1,0},{0,0,0,1,0},{0,0,0,0,1},{0,0,0,0,0}};
    int n=g.size();vector<int> in(n,0),ways(n,0),order;queue<int> q;
    for(auto& row:g) for(int v=0;v<n;v++) if(row[v]) in[v]++;
    for(int i=0;i<n;i++) if(in[i]==0) q.push(i);
    while(!q.empty()){int u=q.front();q.pop();order.push_back(u);
        for(int v=0;v<n;v++) if(g[u][v]&&--in[v]==0) q.push(v);}
    if((int)order.size()!=n){cout<<"Graph must be acyclic.\n";return 1;}
    ways[0]=1;
    for(int u:order) for(int v=0;v<n;v++) if(g[u][v]) ways[v]+=ways[u];
    cout<<"Paths from 0 to 4: "<<ways[4]<<'\n';
}
