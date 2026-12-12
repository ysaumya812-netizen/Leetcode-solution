class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str;
        int i=0;
        while(i<words.size()){
            str+=words[i];
            if(str==s){
                return true;
            }
            i++;
        }
        return false;
    }
};