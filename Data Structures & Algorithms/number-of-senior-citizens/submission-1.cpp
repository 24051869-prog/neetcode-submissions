class Solution {
public:
    int countSeniors(vector<string>& details) {
        ios::sync_with_stdio(false);
    cin.tie(nullptr);
        int count=0;
        for(int i=0;i<details.size();i++){
        int n=(details[i][11]-'0')*10+(details[i][12]-'0');
        if(n>60){
count++;
        }
    }
    return count;
    }
    
};
