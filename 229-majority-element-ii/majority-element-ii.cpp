class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int counter_1 = 0 , el_1 = INT_MIN , counter_2 = 0 , el_2 = INT_MIN;
        for(int i = 0 ; i < nums.size() ; i++){
            if(counter_1 == 0 && nums[i] != el_2){
                el_1 = nums[i];
                counter_1 = 1;
            }else if(counter_2 == 0 && nums[i] != el_1){
                el_2 = nums[i];
                counter_2 = 1;
            }
            else if(nums[i] == el_1) counter_1++;
            else if(nums[i] == el_2) counter_2++;
            else{
                counter_1-- , counter_2--;
            }

        }
            counter_1 = 0 , counter_2 = 0;
            vector<int>temp;
            for(int i = 0 ; i < nums.size() ; i++){
                if(nums[i] == el_1) counter_1++;
                if(nums[i] == el_2) counter_2++;
            }      
            if(counter_1 > nums.size() / 3) temp.push_back(el_1);
            if(counter_2 > nums.size() / 3) temp.push_back(el_2);
            return temp;
    }
};