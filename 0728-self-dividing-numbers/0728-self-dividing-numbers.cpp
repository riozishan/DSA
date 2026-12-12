class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i = left; i<=right; i++){
            int temp = i;
            int self = 0;
            while(temp!=0){
                int ld = temp % 10;
                if(ld==0){
                    self = 0;
                    break;
                }
                temp = temp / 10;
                if(i%ld==0){
                    self = 1;
                }
                else{
                    self = 0;
                    break;
                }
            }
            if(self==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};