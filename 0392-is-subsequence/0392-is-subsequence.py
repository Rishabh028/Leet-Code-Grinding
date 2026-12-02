import bisect

class Solution(object):
    def isSubsequence(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: bool
        """

        pos = {}
        for i, ch in enumerate(t):
            if ch not in pos:
                pos[ch] = []
            pos[ch].append(i)
        
        curr = -1
        for ch in s:
            if ch not in pos:
                return False
            idx_list = pos[ch]
            i = bisect.bisect_right(idx_list, curr)
            if i == len(idx_list):
                return False
            curr = idx_list[i]
        
        return True