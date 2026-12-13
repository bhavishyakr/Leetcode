class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin() , nums.end());
        // vector<vector<int>> ans;
        set<vector<int>>s;
        for(int i = 0 ; i < nums.size(); i++){
            for(int j = i + 1; j < nums.size(); j++){
                int st = j + 1, end = nums.size() - 1;
                long long sum = nums[i] + nums[j];
                while(st < end){
                    if(sum + nums[st] + nums[end] == target){
                        vector<int>temp = {nums[i] , nums[j] , nums[st] , nums[end]};
                        // ans.push_back(temp);
                        s.insert(temp);
                        st++ ;
                        // end--;
                    }
                    else if(sum + nums[st] + nums[end] > target) end--;
                    else st++;
                }
            }
        }
        vector<vector<int>> ans(s.begin() , s.end());
        return ans;
    }
};