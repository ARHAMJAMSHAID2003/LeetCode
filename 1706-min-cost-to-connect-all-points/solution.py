import heapq

class Solution(object):
    def minCostConnectPoints(self, points):
        totalcost = 0
        mst_edges = []
        n = len(points)
        visited = [False] * n
        min_heap = []

        start = 0
        visited[start] = True

        for v in range(n):
            if v != start:
                x1, y1 = points[start]
                x2, y2 = points[v]
                dist = abs(x1 - x2) + abs(y1 - y2)
                heapq.heappush(min_heap, (dist, start, v))

        while min_heap and len(mst_edges) < n - 1:
            w, u, v = heapq.heappop(min_heap)

            if visited[v]:
                continue

            visited[v] = True
            mst_edges.append((u, v, w))
            totalcost += w

            for nei in range(n):
                if not visited[nei]:
                    x1, y1 = points[v]
                    x2, y2 = points[nei]
                    dist = abs(x1 - x2) + abs(y1 - y2)
                    heapq.heappush(min_heap, (dist, v, nei))

        return totalcost
