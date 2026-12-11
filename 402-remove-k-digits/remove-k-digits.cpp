
class Solution {
public:
    string removeKdigits(string num, int k) {
        string res;
        int n = num.size();

        for(int i = 0; i < n; i++) {

            while(!res.empty() && res.back() > num[i] && k > 0) {
                res.pop_back();
                k--;
            }

            res.push_back(num[i]);
        }

        while(k > 0) {
            res.pop_back();
            k--;
        }

        int i = 0;

        while(i < res.size() && res[i] == '0') {
            i++;
        }

        res = res.substr(i);

        if(res.empty()) {
            return "0";
        }

        return res;
    }
};
