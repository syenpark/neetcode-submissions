class Solution:
    def canFinish(self, numCourses: int, prerequisites: List[List[int]]) -> bool:
        inbound = [0] * numCourses
        next_courses = [[] for _ in range(numCourses)]
        finished = 0

        for a, b in prerequisites:
            inbound[a] += 1
            next_courses[b].append(a)

        stack = []

        for c in range(numCourses):
            if inbound[c] == 0:
                stack.append(c)

        while stack:
            course = stack.pop()
            finished += 1

            for nxt in next_courses[course]:
                inbound[nxt] -= 1

                if inbound[nxt] == 0:
                    stack.append(nxt)

        return finished == numCourses