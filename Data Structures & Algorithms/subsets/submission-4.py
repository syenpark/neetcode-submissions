class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        answers = [[]]

        for num in nums:
            size = len(answers)

            for i in range(size):
                answers.append(answers[i] + [num])

        return answers