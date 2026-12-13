class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ele;
        int n = nums.size();
        int cnt = 0;
        for(int i = 0; i<n;i++){
            if(cnt==0){
                cnt = 1;
                ele = nums[i];
            }
            else if(ele==nums[i]){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        return ele;
    }
};