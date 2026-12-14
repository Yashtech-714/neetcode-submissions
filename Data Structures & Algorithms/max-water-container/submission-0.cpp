class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int l = 0;
        int r = n-1;
        int maxi = 0;

        while(l < r) {
            int wt = r-l;
            int ht = min(heights[l], heights[r]);
            int area = wt * ht;
            maxi = max(maxi, area);
            (heights[l] > heights[r]) ? r-- : l++;
        }
        return maxi;
    } 
};
