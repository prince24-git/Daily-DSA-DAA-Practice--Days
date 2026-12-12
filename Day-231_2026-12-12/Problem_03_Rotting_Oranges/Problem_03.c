#include <stdio.h>
#define R 3
#define C 3
#define CAP (R*C)
int main(void) {
    int a[R][C]={{2,1,1},{1,1,0},{0,1,1}},qr[CAP],qc[CAP],qt[CAP];
    int f=0,b=0,fresh=0,minutes=0,dr[4]={1,-1,0,0},dc[4]={0,0,1,-1};
    for(int r=0;r<R;r++) for(int c=0;c<C;c++) {
        if(a[r][c]==2) { qr[b]=r; qc[b]=c; qt[b++]=0; }
        else if(a[r][c]==1) fresh++;
    }
    while(f<b) {
        int r=qr[f],c=qc[f],t=qt[f++]; if(t>minutes) minutes=t;
        for(int k=0;k<4;k++) {
            int nr=r+dr[k],nc=c+dc[k];
            if(nr>=0&&nr<R&&nc>=0&&nc<C&&a[nr][nc]==1) {
                a[nr][nc]=2; fresh--; qr[b]=nr; qc[b]=nc; qt[b++]=t+1;
            }
        }
    }
    printf("Minutes: %d\n",fresh==0?minutes:-1);
}
