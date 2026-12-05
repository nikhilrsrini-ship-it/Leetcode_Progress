class Solution {
public:
    string toLowerCase(string s) {
        for(int i=0;i<s.length();i++){
            if(isupper(s[i])){
                int val = (int)s[i] + 32;
                char ch = (char)val;
                s[i] = val;
            }
        }
        return s;
    }
};