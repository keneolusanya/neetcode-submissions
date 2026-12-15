class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        count = 0
        seen = set()

        def dfs(i, j):
            if grid[i][j] == "1" and (i, j) not in seen:
                seen.add((i, j))
                # up
                if i > 0:
                    dfs(i - 1, j)
                # down
                if i < len(grid) - 1:
                    dfs(i + 1, j)
                # left
                if j > 0:
                    dfs(i, j - 1)
                # right
                if j < len(grid[0]) - 1:
                    dfs(i, j + 1)

        for i in range(len(grid)):
            for j in range(len(grid[0])):
                if (i, j) not in seen and grid[i][j] == "1":
                    count += 1
                    dfs(i, j)

        return count
