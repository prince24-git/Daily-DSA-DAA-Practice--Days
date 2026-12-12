from collections import deque

def eventual_safe_nodes(g):
    n=len(g); rev=[[] for _ in range(n)]; out=[len(row) for row in g]
    for u,row in enumerate(g):
        for v in row: rev[v].append(u)
    q=deque(u for u,d in enumerate(out) if d==0); safe=[]
    while q:
        v=q.popleft();safe.append(v)
        for u in rev[v]:
            out[u]-=1
            if out[u]==0:q.append(u)
    return sorted(safe)

if __name__ == "__main__":
    print("Safe vertices:",eventual_safe_nodes([[1,2],[2,3],[5],[0],[5],[],[]]))
