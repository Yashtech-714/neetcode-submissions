class Solution {
public:
    int solve(vector<int>& nums, int target, int low, int high)
    {
        if(low > high) return -1;
        int mid = low + (high - low) / 2;

        if(nums[mid] == target) return mid;
        else if(nums[mid] > target) return solve(nums, target, low, mid-1);
        else return solve(nums, target, mid+1, high);
    }
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n-1;

        return solve(nums, target, low, high);
    }
};
