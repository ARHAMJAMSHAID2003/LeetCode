import heapq

class Solution(object):
    def lastStoneWeight(self, stones):
        maxheap = []
        
        for i in range(0, len(stones)):
            heapq.heappush(maxheap, -stones[i])

        updatedval = 0
        while len(maxheap) > 1:
            first  = -heapq.heappop(maxheap)
            second = -heapq.heappop(maxheap)
            
            if first == second:
                pass
            elif first != second:
                first = first - second
                heapq.heappush(maxheap, -first)
            
        if maxheap:
            return -maxheap[0]
        else:
            return 0
