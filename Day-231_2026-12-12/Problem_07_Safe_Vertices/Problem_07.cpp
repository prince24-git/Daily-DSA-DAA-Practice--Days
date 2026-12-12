#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main(){
    vector<vector<int>> g={{1,2},{2,3},{5},{0},{5},{},{}};
    int n=g.size();vector<vector<int>> rev(n);vector<int> out(n);
    for(int u=0;u<n;u++){out[u]=g[u].size();for(int v:g[u])rev[v].push_back(u);}
    queue<int> q;for(int u=0;u<n;u++)if(out[u]==0)q.push(u);
    vector<int> safe;
    while(!q.empty()){int v=q.front();q.pop();safe.push_back(v);
        for(int u:rev[v])if(--out[u]==0)q.push(u);}
    sort(safe.begin(),safe.end());
    cout<<"Safe vertices: ";for(int v:safe)cout<<v<<' ';cout<<'\n';
}
