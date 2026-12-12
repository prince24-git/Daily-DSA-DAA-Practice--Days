def count_provinces(matrix):
    n = len(matrix)
    visited = [False] * n
    def dfs(city):
        visited[city] = True
        for neighbor, connected in enumerate(matrix[city]):
            if connected and not visited[neighbor]:
                dfs(neighbor)
    provinces = 0
    for city in range(n):
        if not visited[city]:
            provinces += 1
            dfs(city)
    return provinces

if __name__ == "__main__":
    matrix = [[1,1,0,0], [1,1,0,0], [0,0,1,0], [0,0,0,1]]
    print("Provinces:", count_provinces(matrix))
