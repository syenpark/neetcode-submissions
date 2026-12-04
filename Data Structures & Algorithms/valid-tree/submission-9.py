class Solution:
    def validTree(self, n: int, edges: List[List[int]]) -> bool:
        def findRoot(x, parents):
            while parents[x] != x:
                parents[x] = parents[parents[x]]
                x = parents[x]

            return x

        def newlyUnited(u, v, parents):
            root_u = findRoot(u, parents)
            root_v = findRoot(v, parents)

            if root_u == root_v:
                return False
            
            parents[root_u] = root_v

            return True

        parents = [i for i in range(n)]

        count = 0
        for u, v in edges:
            if newlyUnited(u, v, parents):
                count += 1
            else:
                return False

        return count == n - 1