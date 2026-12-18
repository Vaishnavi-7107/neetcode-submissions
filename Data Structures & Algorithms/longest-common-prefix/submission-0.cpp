class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();

        if(n == 0) return "";

        string temp = strs[0];

        int cnt = temp.size();

        for(int i = 1; i < n; i++)
        {
            int k = 0;
    
        for(int j = 0; j < strs[i].size() && j < cnt; j++)
        {
                if(strs[i][j] == temp[j])
                {
                    k++;
                }
                else
                {
                    break;
                }
            }

            cnt = min(cnt, k);
        }

        return temp.substr(0, cnt);
    }
};