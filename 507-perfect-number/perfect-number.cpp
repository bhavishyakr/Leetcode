class Solution {
public:
    bool checkPerfectNumber(int num) {
        int ans = 0;
        if(num == 1) return false;
        else{
            for(int i = 1 ; i <= num / 2 ; i++){
                if(num % i == 0 ) ans += i;
                if(ans > num) return false;
            }
        }
        return ans == num;
    }
};