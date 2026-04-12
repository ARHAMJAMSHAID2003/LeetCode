import heapq

class Solution(object):
    def minimumTime(self, grid):
        n = len(grid)
        m = len(grid[0])

        if grid[0][1] > 1 and grid[1][0] > 1:
            return -1

        minheap = [(0, 0, 0)]
        dist = [[float('inf')] * m for _ in range(n)]
        dist[0][0] = 0

        while minheap:
            time, i, j = heapq.heappop(minheap)

            if time > dist[i][j]:
                continue

            if i == n - 1 and j == m - 1:
                return time

            for di, dj in [(-1,0),(1,0),(0,-1),(0,1)]:
                ni = i + di
                nj = j + dj

                if 0 <= ni < n and 0 <= nj < m:
                    arrive = max(time + 1, grid[ni][nj])

                    # fix parity — must oscillate in whole steps of 2
                    if (arrive - time) % 2 == 0:
                        arrive += 1

                    if arrive < dist[ni][nj]:
                        dist[ni][nj] = arrive
                        heapq.heappush(minheap, (arrive, ni, nj))

        return -1
