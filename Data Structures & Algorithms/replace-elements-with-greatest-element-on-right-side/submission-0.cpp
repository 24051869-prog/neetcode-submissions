class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        vector<int>result;
        for(int i=0;i<n;i++){
            int maxnum=INT_MIN;
            if(i==n-1){
                result.push_back(-1);
                break;
            }
            for(int j=i+1;j<n;j++){
                maxnum=max(arr[j],maxnum);
            }
            result.push_back(maxnum);
        }
        return result;
    }
};