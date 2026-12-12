#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
    int n=4; vector<vector<int>> g(n,vector<int>(n,0)); vector<int> in(n,0);
    vector<pair<int,int>> pre={{1,0},{2,1},{3,2}};
    for(auto [c,p]:pre) if(!g[p][c]) {g[p][c]=1;in[c]++;}
    queue<int> q; for(int i=0;i<n;i++) if(in[i]==0) q.push(i);
    int done=0;
    while(!q.empty()) { int u=q.front();q.pop();done++;
        for(int v=0;v<n;v++) if(g[u][v]&&--in[v]==0) q.push(v); }
    cout << "Can finish: " << (done==n?"Yes":"No") << '\n';
}
