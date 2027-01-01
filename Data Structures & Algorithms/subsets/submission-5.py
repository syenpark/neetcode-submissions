class Solution:
    def subsets(self, nums):
        answer = []
        path = []

        def dfs(i):
            if i >= len(nums):
                answer.append(path[:])

                return

            path.append(nums[i])
            dfs(i + 1)
            path.pop()
            dfs(i + 1)

        dfs(0)
        
        return answer