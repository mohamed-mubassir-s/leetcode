class Solution 
{
public:
    int maximumWealth(vector<vector<int>>& accounts) 
    {
        vector<int> ans;
        for(int i=0;i<accounts.size();i++)
        {
            int sum=0;
            for(int j=0;j<accounts[i].size();j++)
            {
                sum+=accounts[i][j];
            }
            ans.push_back(sum);
        }
        int max=0;
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]>max)
            {
                max=ans[i];
            }
        }
    return max;
    }
};