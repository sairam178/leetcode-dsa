class Solution {
public:
    string longestPalindrome(string s) {
        int low=0;
        int max=1;
        int n = s.length();
        for(int i=0;i<n;i++){
            int left=i;
            int right=i;
            while(left>=0&&right<n&&s[left]==s[right]){
                if(right-left+1>max){
                    low =left;
                    max=right-left+1;
                }
                left--;
                right++;
            }
             left=i;
            right=i+1;
            while(left>=0&&right<=n&&s[left]==s[right]){
                if(right-left+1>max){
                    low =left;
                    max=right-left+1;
                }
                left--;
                right++;
            }

        }
        return s.substr(low,max);
    }
};