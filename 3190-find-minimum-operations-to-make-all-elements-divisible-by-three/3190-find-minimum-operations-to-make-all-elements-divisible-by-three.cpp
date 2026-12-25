class Solution 
{
public:
    int minimumOperations(vector<int>& nums) 
    {
        int count=0;
        int dub=0;
        for(int i=0;i<nums.size();i++)
        {
            dub++;
            if(nums[i]%3==0)
            {
                count++;
            }
        }
        return dub-count;
    }
};