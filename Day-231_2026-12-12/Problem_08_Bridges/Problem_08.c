#include <stdio.h>
#define N 5
int g[N][N]={{0,1,0,0,0},{1,0,1,0,0},{0,1,0,1,1},{0,0,1,0,1},{0,0,1,1,0}};
int disc[N],low[N],timer=0;
void dfs(int u,int parent){
    disc[u]=low[u]=timer++;
    for(int v=0;v<N;v++){
        if(!g[u][v]||v==parent)continue;
        if(disc[v]==-1){dfs(v,u);if(low[v]<low[u])low[u]=low[v];
            if(low[v]>disc[u])printf("%d-%d is a bridge\n",u,v);}
        else if(disc[v]<low[u])low[u]=disc[v];
    }
}
int main(void){for(int i=0;i<N;i++)disc[i]=-1;
    for(int i=0;i<N;i++)if(disc[i]==-1)dfs(i,-1);}
