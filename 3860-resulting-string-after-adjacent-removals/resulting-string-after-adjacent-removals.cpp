class Solution {
public:
    string resultingString(string s) {
       int n=s.size();
       string st="";
       for(char c : s){
        if(!st.empty()){
            int diff=abs(st.back()-c);
            if(diff==1 || diff==25){
                st.pop_back();
                continue;
            }
                  
        }
           st.push_back(c);
       }
       return st;
    }
};