class Solution {
public:
    int countPrimes(int n) {
        if(n <= 2) return 0;
        int count = 0 ;
        vector<bool>boolean(n , 0);
        for(int i = 2 ; 1LL * i * i < n ; i++){
            if(boolean[i] == 0){
                for(long long j = 1LL * i * i ; j < n ; j += i) boolean[j] = 1;
            }
        }
        for(int i = 2 ; i < n ; i++){
            if(boolean[i] == 0) count++;
        }
        return count;
    }
};