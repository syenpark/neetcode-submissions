class Solution:
    def findOrder(self, numCourses: int, prerequisites: List[List[int]]) -> List[int]:
        inbound = [[] for _ in range(numCourses)]
        outbound = [[] for _ in range(numCourses)]
        finished = []

        for nxt, pre in prerequisites:
            inbound[nxt].append(pre)
            outbound[pre].append(nxt)

        stack = [i for i in range(numCourses) if len(inbound[i]) == 0]

        if len(stack) == 0:
            return []

        while stack:
            course = stack.pop()
            finished.append(course)

            for nxt in outbound[course]:
                inbound[nxt].remove(course)

                if len(inbound[nxt]) == 0:
                    stack.append(nxt)

        return finished if len(finished) ==  numCourses else []
        