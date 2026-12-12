#include <stdio.h>
#define N 4
void dfs(const int a[N][N], int u, int seen[N]) {
    seen[u] = 1;
    for (int v=0; v<N; v++) if (a[u][v] && !seen[v]) dfs(a,v,seen);
}
int main(void) {
    const int a[N][N]={{1,1,0,0},{1,1,0,0},{0,0,1,0},{0,0,0,1}};
    int seen[N]={0}, count=0;
    for(int i=0;i<N;i++) if(!seen[i]) { count++; dfs(a,i,seen); }
    printf("Provinces: %d\n",count);
}
