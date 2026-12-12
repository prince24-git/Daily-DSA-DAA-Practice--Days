def find_bridges(g):
    n=len(g);disc=[-1]*n;low=[0]*n;bridges=[];timer=0
    def dfs(u,parent):
        nonlocal timer
        disc[u]=low[u]=timer;timer+=1
        for v,edge in enumerate(g[u]):
            if not edge or v==parent:continue
            if disc[v]==-1:
                dfs(v,u);low[u]=min(low[u],low[v])
                if low[v]>disc[u]:bridges.append((u,v))
            else:low[u]=min(low[u],disc[v])
    for u in range(n):
        if disc[u]==-1:dfs(u,-1)
    return bridges

if __name__ == "__main__":
    g=[[0,1,0,0],[1,0,1,1],[0,1,0,1],[0,1,1,0]]
    print("Bridges:",find_bridges(g))
