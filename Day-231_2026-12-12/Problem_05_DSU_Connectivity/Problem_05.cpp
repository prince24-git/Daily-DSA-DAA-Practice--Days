#include <iostream>
#include <utility>
#include <numeric>
#include <vector>
using namespace std;
struct DSU {
    vector<int> p,rank;
    DSU(int n):p(n),rank(n,0){iota(p.begin(),p.end(),0);}
    int find(int x){return p[x]==x?x:p[x]=find(p[x]);}
    void unite(int a,int b){
        int x=find(a),y=find(b); if(x==y)return;
        if(rank[x]<rank[y]) swap(x,y);
        p[y]=x; if(rank[x]==rank[y]) rank[x]++;
    }
};
int main(){
    DSU d(5);d.unite(0,1);d.unite(1,2);
    cout<<"0 connected to 2: "<<(d.find(0)==d.find(2)?"Yes":"No")<<'\n';
    cout<<"0 connected to 4: "<<(d.find(0)==d.find(4)?"Yes":"No")<<'\n';
}
