from collections import Counter, defaultdict

class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        groups = defaultdict(list)

        for s in strs:
            counts = [0 for _ in range(26)]
            for l in s:
                counts[ord(l) - ord('a')] += 1
            groups[tuple(counts)].append(s)

        return list(groups.values())