from collections import deque

def can_finish(n, prerequisites):
    g=[[0]*n for _ in range(n)]; indegree=[0]*n
    for course,pre in prerequisites:
        if not g[pre][course]: g[pre][course]=1; indegree[course]+=1
    q=deque(i for i,d in enumerate(indegree) if d==0); done=0
    while q:
        u=q.popleft(); done+=1
        for v,edge in enumerate(g[u]):
            if edge:
                indegree[v]-=1
                if indegree[v]==0: q.append(v)
    return done==n

if __name__ == "__main__":
    print("Can finish:",can_finish(4,[(1,0),(2,1),(3,2)]))
