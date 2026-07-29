class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        int l;
        int l1=s.size();
        int l2=t.size();
        if(l1>l2){
            l=l1;
        }
        else{
            l=l2;
        }
        for(int i=0;i<l;i++){
            if(s[i]!=t[i]){
                return false;
            }
        }   
        return true;
    }
};
