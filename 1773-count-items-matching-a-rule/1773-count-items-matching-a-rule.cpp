class Solution 
{
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) 
    {
        int count = 0;

        for(int i = 0; i < items.size(); i++)
        {
            for(int j = 0; j < 3; j++)
            {
                if((ruleKey == "type" && j == 0 ||
                    ruleKey == "color" && j == 1 ||
                    ruleKey == "name" && j == 2) &&
                    ruleValue == items[i][j])
                {
                    count++;
                }
            }
        }
        return count;
    }
};