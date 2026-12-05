class Solution {
public:
    string resultingString(string s) {
        
        string ans = "";

        for(int i=0; i<s.size(); i++){

            int a = s[i];

            if(!ans.empty()){

                int b = ans.back();

                if(abs(a-b)==1 || a=='z' && b=='a' || a=='a' && b=='z'){
                    ans.pop_back();
                    continue;
                } 
            }

            ans += s[i];
        }

        return ans;
    }
};