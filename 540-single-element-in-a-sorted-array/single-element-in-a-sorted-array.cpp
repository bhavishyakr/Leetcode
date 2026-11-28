class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int st = 0 , end = nums.size() - 1, mid;
        while(st < end){
            int mid = st + (end-st)/2;
            if(mid % 2 == 1) --mid;
            if(nums[mid] == nums[mid+1]) st = mid + 2;
            else end = mid;
        }
        return nums[end];        
    }
};