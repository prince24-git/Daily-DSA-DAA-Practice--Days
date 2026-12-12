#include <iostream>
#include <vector>
using namespace std;
void fill(vector<vector<int>>& a,int r,int c,int old,int color) {
    int rows=a.size(),cols=a[0].size();
    if(r<0||r>=rows||c<0||c>=cols||a[r][c]!=old) return;
    a[r][c]=color;
    fill(a,r-1,c,old,color); fill(a,r+1,c,old,color);
    fill(a,r,c-1,old,color); fill(a,r,c+1,old,color);
}
int main() {
    vector<vector<int>> a={{1,1,1},{1,1,0},{1,0,1}};
    int r=1,c=1,color=2,old=a[r][c]; if(old!=color) fill(a,r,c,old,color);
    for(auto& row:a) { for(int x:row) cout<<x<<' '; cout<<'\n'; }
}
