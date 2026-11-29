class Solution {
public:
    int minimumChairs(string s) {
        int ans=0;
        int result=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='E'){
                result++;
            }else{
                result--;
            }
            ans=max(ans,result);
        }
        return ans;
    }
};