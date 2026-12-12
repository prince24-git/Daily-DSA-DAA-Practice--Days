def flood_fill(image, row, column, new_color):
    rows, cols = len(image), len(image[0])
    old = image[row][column]
    if old == new_color:
        return image
    def dfs(r, c):
        if r < 0 or r >= rows or c < 0 or c >= cols or image[r][c] != old:
            return
        image[r][c] = new_color
        dfs(r-1,c); dfs(r+1,c); dfs(r,c-1); dfs(r,c+1)
    dfs(row,column)
    return image

if __name__ == "__main__":
    print(flood_fill([[1,1,1],[1,1,0],[1,0,1]],1,1,2))
