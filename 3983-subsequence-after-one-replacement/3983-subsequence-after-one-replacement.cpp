class Solution{
public:
    bool canMakeSubsequence(string s,string t){
        int n=s.size(), m=t.size();
        if(n>m) return false;
        vector<int>pre(n,-1),suf(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m&&t[j]!=s[i])j++;
            if(j<m){
                pre[i]=j;
                j++;
            }
            else break;
        }
        if(pre[n-1]!=-1)return true;
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0&&t[j]!=s[i]) j--;
            if(j>=0){
                suf[i]=j;
                j--;
            }
            else break;
        }

        for(int i=0;i<n;i++){
            int l=(i==0)?-1:pre[i-1];
            int r=(i==n-1)?m:suf[i+1];
            if((i==0||l!=-1)&&(i==n-1||r!=-1)&&l+1<r) return true;
        }
        return false;
    }
};