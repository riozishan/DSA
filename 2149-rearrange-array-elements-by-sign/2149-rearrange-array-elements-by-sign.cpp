class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> arrp;
        vector<int> arrn;
        vector<int> arr;
        int n = nums.size();
        for(int i = 0; i<n; i++){
            if(nums[i]>0){
                arrp.push_back(nums[i]);
            }
            else{
                arrn.push_back(nums[i]);
            }
        }
        for(int i = 0; i<n/2; i++){
            arr.push_back(arrp[i]);
            arr.push_back(arrn[i]);
        }

        return arr;
    }
};