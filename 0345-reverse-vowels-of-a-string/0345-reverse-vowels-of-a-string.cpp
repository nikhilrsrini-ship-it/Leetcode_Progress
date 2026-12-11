class Solution {
public:
    bool helper(char c) {
        string vowels = "aeiouAEIOU";
        for (char v : vowels) {
            if (c == v) return true;
        }
        return false;
    }
    string reverseVowels(string s) {
        int left = 0;
        int right = s.length() - 1;
        while(left < right){
            while (left < right && !helper(s[left])) left++;
            while (left < right && !helper(s[right])) right--;
            if(left<right){
                char temp = s[left];
                s[left] = s[right];
                s[right] = temp;
                left++;
                right--;
            }
        }
        return s;
    }
};