class Solution {
public:
    string decodeMessage(string key, string message) {
        char ch='a';
        unordered_map<char,char> mp;
        for(int i=0;i<key.size();i++){
            if(mp.find(key[i])==mp.end()&&key[i]!=' '){
                mp[key[i]]=ch;
                ch++;
            }
        
        }
        for(int i=0;i<message.size();i++){
            if(message[i]!=' '){
            message[i]=mp[message[i]];
            }
        }
    return message;
        
    }
};