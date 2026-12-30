class Solution 
{
public:
    vector<int> replaceElements(vector<int>& arr) 
    {
        vector<int> ans;
        for(int i=0;i<arr.size();i++)
        {
            int temp=-1;
            for(int j=i+1;j<arr.size();j++)
            {
                if(arr[j]>temp)
                {
                    temp=arr[j];
                }
            }
            ans.push_back(temp);
        }
        return ans;    
    }
};