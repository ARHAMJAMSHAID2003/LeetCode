class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        # Initialize variables
        max_profit = 0
        min_price = float('inf')  # Use infinity as the initial minimum price

        # Iterate through each price in the list
        for price in prices:
            # Update the minimum price found so far
            if price < min_price:
                min_price = price
            
            # Calculate the profit if selling at the current price
            else:
                profit = price - min_price
            
            # Update the maximum profit if the current profit is greater
                if profit > max_profit:
                    max_profit = profit
        
        return max_profit
