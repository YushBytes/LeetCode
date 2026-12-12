class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128]={0};
        int length=0;
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;
        }
        for(int i=0;i<128;i++){
            if(freq[i]%2==0){
                length+=freq[i];
            }
            else if(freq[i]%2!=0){
                length+=freq[i]-1;
            }

            }
        if(length<s.size()){
            length++;
        }
        
    return length;    
}
};