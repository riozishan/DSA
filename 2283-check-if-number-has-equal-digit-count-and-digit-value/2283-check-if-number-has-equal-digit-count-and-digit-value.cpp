class Solution {
public:
    bool digitCount(string num) {
        vector<int> hash(10, 0);
        int n = num.length();
        bool ans = false;
        for(int i = 0; i<n; i++){
            hash[(num[i]-'0')]++;
        }
        for(int i = 0; i<n; i++){
            if(hash[i]==(num[i]-'0')){
                ans = true;
            }
            else{
                ans = false;
                break;
            }
        }
        return ans;

    }
};