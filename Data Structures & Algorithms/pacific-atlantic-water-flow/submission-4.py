from collections import deque

class Solution:
    def dfs(self, visited, queue, heights):
        r_len, c_len = len(heights), len(heights[0])
        directions = [(-1, 0), (1, 0), (0, -1), (0, 1)]

        while queue:
            r, c = queue.pop()
            visited.add((r, c))

            for dr, dc in directions:
                nr = r + dr
                nc = c + dc

                if nr < 0 or nr >= r_len or nc < 0 or nc >= c_len or (nr, nc) in visited or heights[r][c] > heights[nr][nc]:
                    continue
                queue.append((nr, nc))
        return visited

    def pacificAtlantic(self, heights: List[List[int]]) -> List[List[int]]:
        answer = []
        r_len, c_len = len(heights), len(heights[0])
        pac = set()
        atl = set()

        for r in range(r_len):
            pac.add((r, 0))
            atl.add((r, c_len - 1))

        for c in range(c_len):
            pac.add((0, c))
            atl.add((r_len - 1, c))

        pac = deque(pac)
        atl = deque(atl)

        pac_visited = set()
        atl_visited = set()

        pac_visited = self.dfs(pac_visited, pac, heights)
        atl_visited = self.dfs(atl_visited, atl, heights)

        return list(pac_visited & atl_visited)