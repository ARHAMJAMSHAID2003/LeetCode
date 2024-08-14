class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        # Helper function to create an index pattern list
        def create_pattern(string):
            pattern = []
            index_map = {}
            for i, char in enumerate(string):
                if char not in index_map:
                    index_map[char] = i
                pattern.append(index_map[char])
            return pattern

        # Compare the index patterns of both strings
        return create_pattern(s) == create_pattern(t)

