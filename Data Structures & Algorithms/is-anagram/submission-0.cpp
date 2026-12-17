class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n!=m) return false;
        map<int,int> mp1;
       map<int,int> mp2;
        for(int i=0;i<n;i++)
        {
            mp1[s[i]]++;
            mp2[t[i]]++;
        }
       auto it1 = mp1.begin();
       auto it2 = mp2.begin();

       while(it1 != mp1.end() && it2 != mp2.end())
{
        if(it1->first==it2->first && it1->second!=it2->second)
        {
            return false;
        }
        if(it1->first!=it2->first)
        {
           return false;
        }

        it1++;
        it2++;
}
    return true;
        
    }
};