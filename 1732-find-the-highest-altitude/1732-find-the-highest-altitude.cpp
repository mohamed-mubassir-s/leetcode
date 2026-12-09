class Solution 
{
public:
    int largestAltitude(vector<int>& gain) 
    {
        int sum=0;
        int max=0;
        vector<int> ans;
        ans.push_back(sum);
        for(int i=0;i<gain.size();i++)
        {
            sum+=gain[i];
            ans.push_back(sum);
        }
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