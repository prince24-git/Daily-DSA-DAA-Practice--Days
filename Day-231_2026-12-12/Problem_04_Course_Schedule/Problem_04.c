#include <stdio.h>
#define N 4
int main(void) {
    int g[N][N]={0},in[N]={0},pre[3][2]={{1,0},{2,1},{3,2}},q[N],f=0,b=0,done=0;
    for(int i=0;i<3;i++) { int c=pre[i][0],p=pre[i][1]; if(!g[p][c]){g[p][c]=1;in[c]++;} }
    for(int i=0;i<N;i++) if(in[i]==0) q[b++]=i;
    while(f<b) { int u=q[f++]; done++; for(int v=0;v<N;v++) if(g[u][v]&&--in[v]==0) q[b++]=v; }
    printf("Can finish: %s\n",done==N?"Yes":"No");
}
