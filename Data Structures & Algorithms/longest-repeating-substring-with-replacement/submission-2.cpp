class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int map[26] = {0}; 
        int maxLen = 0;
        int maxCount = 0;
        int l = 0, r = 0;

        while(r < n) {
            map[s[r] - 'A']++;
            maxCount = max(maxCount, map[s[r] - 'A']);
            int len = r - l + 1;
            if(len - maxCount <= k) 
            {
                maxLen = max(len, maxLen);
                
            } 
            else {
                map[s[l] - 'A']--;
                l++;
            }
            r++;
        }
        return maxLen;
    }

};
