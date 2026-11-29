class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        
        int n = nums.size();
        if(n==1 && nums[0]<10){
            return -1;
        }
        for(int i = 0; i<n; i++){
            if(i!=0 && nums[i]==nums[i-1]){
                continue;
            }
            int ele = nums[i];
            int rev = 0;
            while(ele!=0){
                int ld = ele%10;
                ele = ele/10;
                rev = (rev*10) + ld; 
            }
            if(find(nums.begin(), nums.end(), rev)==nums.end()){
                return nums[i];
            }
        }
        return -1;
    }
};