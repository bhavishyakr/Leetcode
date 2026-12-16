class Solution {
public:
    int countPrimes(int n) {
        if(n <= 2) return 0;
        int count = n - 2 ;
        vector<bool>boolean(n , 0);
        for(int i = 2 ; 1LL * i * i < n ; i++){
            if(boolean[i] == 0){
                for(long long j = 1LL * i * i ; j < n ; j += i){
                    if(boolean[j] == 0){
                        boolean[j] = 1;
                        count--;
                    };
                }
            }
        }
        return count;
    }
};