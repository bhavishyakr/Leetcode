class Solution {
public:
    int minDays(vector<int>& nums, int m, int k) {
        int mini = 1, maxi = nums[0] , ans;
   for(int i = 0 ; i < nums.size() ; i++){
    if(nums[i] > maxi) maxi = nums[i];
   }

   if(1LL * k * m > nums.size()) return -1;
    while(mini <= maxi){
        int mid = mini + (maxi - mini)/2;
        if(possible(k , m , mid , nums)){
            ans = mid;
            maxi = mid - 1;
            
        }else mini = mid + 1;
    }
    return ans;
    

   return 0;
    }
    int possible(int k , int m , int ans , vector<int>& nums){
    int bouquets = 0 , count = 0;
    for(int i = 0 ; i < nums.size(); i++){
        if(nums[i] <= ans){
            count++;
        }else{
            bouquets += count / k;
            count = 0;
        }
    }
        bouquets += count / k;
        if(bouquets >= m) return 1;
        return 0;
  }
};