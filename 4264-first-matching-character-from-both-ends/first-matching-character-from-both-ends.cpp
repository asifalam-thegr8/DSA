class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = s.length();
        int i=0, j=l-1, ans=-1;
        while(i<=j){
            if(s[i]==s[j]){
                ans = i;
                break;
            }else{
                i++;
                j--;
            }
        }
        return ans;
    }
};