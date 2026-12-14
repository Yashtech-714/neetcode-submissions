class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int map[256];
        
        int l = 0, r = 0, maxLen = 0;
        for(int i = 0; i < 256; i++) {
            map[i] = -1;
        }

        while(r < n) {
            if(map[s[r]] != -1 && map[s[r]] >= l) {
                l = max(map[s[r]]+1, l);
            }
            maxLen = max(maxLen, r-l+1);
            map[s[r]] = r;
            r++;
        }
        return maxLen;
    }
};
