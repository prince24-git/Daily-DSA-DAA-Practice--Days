#include <stdio.h>
#define N 5
int find_root(int p[N],int x) {
    if(p[x]!=x) p[x]=find_root(p,p[x]);
    return p[x];
}
void unite(int p[N],int rank[N],int a,int b) {
    int x=find_root(p,a),y=find_root(p,b);
    if(x==y) return;
    if(rank[x]<rank[y]) p[x]=y;
    else if(rank[x]>rank[y]) p[y]=x;
    else {p[y]=x;rank[x]++;}
}
int main(void) {
    int p[N],rank[N]={0};
    for(int i=0;i<N;i++) p[i]=i;
    unite(p,rank,0,1); unite(p,rank,1,2);
    printf("0 connected to 2: %s\n",find_root(p,0)==find_root(p,2)?"Yes":"No");
    printf("0 connected to 4: %s\n",find_root(p,0)==find_root(p,4)?"Yes":"No");
}
