from collections import deque

def count_paths(g, source, destination):
    n=len(g); indegree=[0]*n
    for row in g:
        for v,edge in enumerate(row):
            if edge: indegree[v]+=1
    q=deque(i for i,d in enumerate(indegree) if d==0); order=[]
    while q:
        u=q.popleft(); order.append(u)
        for v,edge in enumerate(g[u]):
            if edge:
                indegree[v]-=1
                if indegree[v]==0: q.append(v)
    if len(order)!=n: raise ValueError("Graph must be acyclic")
    ways=[0]*n; ways[source]=1
    for u in order:
        for v,edge in enumerate(g[u]):
            if edge: ways[v]+=ways[u]
    return ways[destination]

if __name__ == "__main__":
    g=[[0,1,1,0,0],[0,0,0,1,0],[0,0,0,1,0],[0,0,0,0,1],[0,0,0,0,0]]
    print("Paths from 0 to 4:",count_paths(g,0,4))
