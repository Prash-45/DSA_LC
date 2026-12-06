class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        int r = rowIndex+1 ;
        long long alpha=1;
        ans.push_back(alpha);

        for (int i=1; i<r; i++){
            alpha = alpha*(r-i);
            alpha = alpha/i;
            ans.push_back(alpha);
        }
    return ans;        
    }
};