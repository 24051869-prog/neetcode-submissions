class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n=nums.size();
        int p=0;
        vector<int>ans(2*n);
        for(int i=0;i<2*n;i++){
            if(i<n){
              ans[i]=nums[i];
            } if(i>=n){
                ans[i]=nums[p];
                p++;
            } 
        }
        return ans;
    }
};