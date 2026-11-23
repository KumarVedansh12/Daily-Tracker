class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int res=INT_MIN;
        for(int i=0;i<n;i++){
            int mul=1;
            for(int j=i;j<n;j++){
                mul=mul*nums[j];
                res=max(res,mul);
            }
        }
        return res;
    }
};