from collections import deque

class Solution:
    def islandsAndTreasure(self, grid: List[List[int]]) -> None:
        m, n = len(grid), len(grid[0])
        INF = 2147483647
        directions = [(-1, 0), (1, 0), (0, -1), (0, 1)]
        queue = deque([])
        count = 0

        for r in range(m):
            for c in range(n):
                if grid[r][c] == 0:
                    queue.append((r, c))

        while queue:
            count += 1
            
            for _ in range(len(queue)):
                r, c = queue.popleft()

                for dr, dc in directions:
                    nr = dr + r
                    nc = dc + c

                    if nr < 0 or nr >= m or nc < 0 or nc >= n or grid[nr][nc] != INF:
                        continue

                    grid[nr][nc] = count
                    queue.append((nr, nc))