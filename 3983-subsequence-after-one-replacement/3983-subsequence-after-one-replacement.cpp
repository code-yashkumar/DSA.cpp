class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(), m=t.size();
        if(n>m) return false;
        vector<int>l(n,-1),r(n,-1);
        // vector<int>pre(n+1),suf(n+1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && t[j]!=s[i])j++;
            if(j==m){
                break;
                
            }
            l[i]=j++;
            
        }
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && t[j]!=s[i])j--;
            if(j<0){
                break;
            }
            r[i]=j--;
        }
        for(int i=0;i<n;i++){
            int le=(i==0?-1:l[i-1]);
            int ri= (i==n-1?m:r[i+1]);
            if((i==0||l[i-1]!=-1)&&(i==n-1||r[i+1]!=-1)&&le+1<ri)return true;
        }
        return false;
    }
};