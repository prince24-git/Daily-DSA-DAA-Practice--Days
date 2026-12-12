#include <algorithm>
#include <iostream
#include <queue>
#include <tuple>
#include <vector>
using namespace std;
int main() {
    vector<vector<int>> a={{2,1,1},{1,1,0},{0,1,1}};
    int rows=a.size(),cols=a[0].size(),fresh=0,minutes=0;
    queue<tuple<int,int,int>> q;
    for(int r=0;r<rows;r++) for(int c=0;c<cols;c++)
        if(a[r][c]==2) q.emplace(r,c,0); else if(a[r][c]==1) fresh++;
    int dr[4]={1,-1,0,0},dc[4]={0,0,1,-1};
    while(!q.empty()) {
        auto [r,c,t]=q.front(); q.pop(); minutes=max(minutes,t);
        for(int k=0;k<4;k++) {
            int nr=r+dr[k],nc=c+dc[k];
            if(nr>=0&&nr<rows&&nc>=0&&nc<cols&&a[nr][nc]==1) {
                a[nr][nc]=2; fresh--; q.emplace(nr,nc,t+1);
            }
        }
    }
    cout << "Minutes: " << (fresh==0?minutes:-1) << '\n';
}
