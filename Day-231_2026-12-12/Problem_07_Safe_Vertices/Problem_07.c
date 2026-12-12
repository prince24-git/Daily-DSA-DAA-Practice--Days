#include <stdio.h>
#define N 7
int main(void) {
    int g[N][N]={{0,1,1,0,0,0,0},{0,0,1,1,0,0,0},{0,0,0,0,0,1,0},
        {1,0,0,0,0,0,0},{0,0,0,0,0,1,0},{0,0,0,0,0,0,0},{0,0,0,0,0,0,0}};
    int rev[N][N]={0},out[N]={0},q[N],safe[N]={0},f=0,b=0;
    for(int u=0;u<N;u++)for(int v=0;v<N;v++)if(g[u][v]){out[u]++;rev[v][u]=1;}
    for(int u=0;u<N;u++)if(out[u]==0)q[b++]=u;
    while(f<b){int v=q[f++];safe[v]=1;
        for(int u=0;u<N;u++)if(rev[v][u]&&--out[u]==0)q[b++]=u;}
    printf("Safe vertices: ");for(int u=0;u<N;u++)if(safe[u])printf("%d ",u);
    printf("\n");
}
