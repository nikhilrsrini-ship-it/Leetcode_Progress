class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>answer;
        for(int i = left ; i<=right;i++){
            bool check = true;
            string num = to_string(i);
            for(const auto&n : num){
                if (n == '0' || i % (n - '0') != 0) {
                check = false;
                break;
                }
            }
            if(check)answer.push_back(i);
        }
        return answer;
    }
};