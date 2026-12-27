class Solution {
public:
    int smallestNumber(int n, int t) {
        while(true){
            int ncopy = n;
            int prodDigits = 1;
        
            while(ncopy>0){
                prodDigits *= (ncopy%10);
                ncopy = ncopy/10;
            }
            if (prodDigits % t == 0) return n;
            n++;    
        }

    }
};