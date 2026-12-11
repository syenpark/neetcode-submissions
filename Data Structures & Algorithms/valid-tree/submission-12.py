class Solution:
    def validTree(self, n: int, edges: List[List[int]]) -> bool:
        def findRoot(x):
            while x != parents[x]:
                parents[x] = parents[parents[x]]
                x = parents[x]

            return x

        def newlyUnited(u, v):
            root_u = findRoot(u)
            root_v = findRoot(v)

            if root_u == root_v:
                return False
            
            parents[root_u] = root_v;

            return True
        
        count = 0
        parents = [i for i in range(n)]

        for u, v in edges:
            if newlyUnited(u, v):
                count += 1
            else:
                return False
        
        

        return count == n - 1 