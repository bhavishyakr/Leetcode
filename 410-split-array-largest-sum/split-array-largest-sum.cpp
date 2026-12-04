class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int max_sum = 0 , sum = 0 , ans = -1;
        for(int el : nums){
            sum += el;
            max_sum = max(sum , max_sum);
        }
        // if(nums.size() == k) return max_sum;
        // cout<<max_sum;
        int low = 0 , high = max_sum ;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(possible(mid , k , nums)){
                ans = mid;
                high = mid - 1;
            }else {
                low = mid  + 1;
            }
        }
        return ans;
    }
    bool possible(int ans , int k, vector<int>& nums){
        int sum = 0 , count = 1 ;
        for(int i = 0 ; i < nums.size() ; i++){
            cout<<nums[i];
            if(nums[i] > ans) return false;
            sum += nums[i];
            if(sum > ans){
                count++;
                sum = nums[i];
            }
        }
        if(count <= k) return true;
        else return false;
    }
};