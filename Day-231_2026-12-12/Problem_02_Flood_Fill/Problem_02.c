#include <stdio.h>
#define R 3
#define C 3
void fill(int a[R][C],int r,int c,int old,int color) {
    if(r<0||r>=R||c<0||c>=C||a[r][c]!=old) return;
    a[r][c]=color;
    fill(a,r-1,c,old,color); fill(a,r+1,c,old,color);
    fill(a,r,c-1,old,color); fill(a,r,c+1,old,color);
}
int main(void) {
    int a[R][C]={{1,1,1},{1,1,0},{1,0,1}},r=1,c=1,color=2,old=a[r][c];
    if(old!=color) fill(a,r,c,old,color);
    for(int i=0;i<R;i++) { for(int j=0;j<C;j++) printf("%d ",a[i][j]); printf("\n"); }
}
