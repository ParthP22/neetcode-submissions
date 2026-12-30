class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int totalProduct = 1;
        int zeroCount = 0;
        int zeroIndex = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0){
                zeroCount++;
                zeroIndex = i;
            }
            else{
                totalProduct *= nums[i];
            }
        }

        vector<int> ret(nums.size(), 0);
        if(zeroCount == 1){
            ret[zeroIndex] = totalProduct;
        }
        else if(zeroCount == 0){
            for(int i = 0; i < nums.size(); i++){
                ret[i] = totalProduct / nums[i];
            }
        }
        
        return ret;
    }
};
