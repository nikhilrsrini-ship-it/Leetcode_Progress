class Solution {
    public int romanToInt(String s) {
        int res = 0;
        int pre = 0;
        char[] roman = {'I','V','X','L','C','D','M'};
        int[] values = {1,5,10,50,100,500,1000};
        for(int i=s.length()-1;i>=0;i--){
            int current = 0;
            for(int j=0;j<7;j++){
                if(s.charAt(i) == roman[j]){
                    current = values[j];
                }
            }
            if(current<pre){
                res -= current;
            }
            else{
                res+= current;
            }
            pre = current;
        }
        return res;
    }
}