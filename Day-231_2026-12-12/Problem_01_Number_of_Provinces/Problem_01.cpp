#include <iostream>
#include <vector>
using namespace std;
void dfs(const vector<vector<int>>& a,int u,vector<bool>& seen) {
    seen[u]=true;
    for(int v=0;v<(int)a.size();v++) if(a[u][v]&&!seen[v]) dfs(a,v,seen);
}
int main() {
    vector<vector<int>> a={{1,1,0,0},{1,1,0,0},{0,0,1,0},{0,0,0,1}};
    vector<bool> seen(a.size(),false); int count=0;
    for(int i=0;i<(int)a.size();i++) if(!seen[i]) { count++; dfs(a,i,seen); }
    cout << "Provinces: " << count << '\n';
}
