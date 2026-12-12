#include <stdio.h>
#define N 5
int main(void) {
    int g[N][N]={{0,1,1,0,0},{0,0,0,1,0},{0,0,0,1,0},{0,0,0,0,1},{0,0,0,0,0}};
    int in[N]={0},q[N],order[N],ways[N]={0},f=0,b=0,k=0;
    for(int u=0;u<N;u++) for(int v=0;v<N;v++) if(g[u][v]) in[v]++;
    for(int i=0;i<N;i++) if(in[i]==0) q[b++]=i;
    while(f<b) { int u=q[f++];order[k++]=u;
        for(int v=0;v<N;v++) if(g[u][v]&&--in[v]==0) q[b++]=v; }
    if(k!=N){printf("Graph must be acyclic.\n");return 1;}
    ways[0]=1;
    for(int i=0;i<N;i++) for(int v=0;v<N;v++) if(g[order[i]][v]) ways[v]+=ways[order[i]];
    printf("Paths from 0 to 4: %d\n",ways[4]);
}
