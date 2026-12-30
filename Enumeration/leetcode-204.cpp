class Solution {
public:
    int countPrimes(int n) {

        if(n <= 2) return 0;
        if(n <= 3) return 1;
        if(n <= 4) return 2;
        
        vector<bool> num(n , true);


        for(int i = 1 ; i < n  ; i++) {
            if(i % 2 != 0) num[i] = false;
        }

        for(int i = 2 ; i < n ; i++){
            if(num[i]) continue;

            int x = i;

            for(int j = 2; j < n ; j++){
                if(x * j >= n) break;

                num[x * j] = true;
            }
        }

        int cnt = 0;

        for(int i =0 ; i < n ; i++){
            if(!num[i]) cnt++;
        }

        return cnt;
    }
};