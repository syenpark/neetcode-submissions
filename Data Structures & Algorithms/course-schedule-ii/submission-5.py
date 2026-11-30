class Solution:
    def findOrder(self, numCourses: int, prerequisites: List[List[int]]) -> List[int]:
        inbound = [0 for _ in range(numCourses)]
        outbound = [[] for _ in range(numCourses)]
        finished = []

        for nxt, pre in prerequisites:
            inbound[nxt] += 1
            outbound[pre].append(nxt)

        stack = [i for i in range(numCourses) if inbound[i] == 0]

        if len(stack) == 0:
            return []

        while stack:
            course = stack.pop()
            finished.append(course)

            for nxt in outbound[course]:
                inbound[nxt] -= 1

                if inbound[nxt] == 0:
                    stack.append(nxt)

        return finished if len(finished) ==  numCourses else []
        