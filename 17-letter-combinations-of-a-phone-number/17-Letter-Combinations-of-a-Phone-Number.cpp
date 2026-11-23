class Solution {
public:
    void sol(int idx, vector<string>& ans, string digits, string cur){
        if(idx==digits.size()){
            ans.push_back(cur);
            return;
        }

        if(digits[idx]=='2'){
            cur += 'a';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'b';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'c';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='3'){
            cur += 'd';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'e';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'f';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='4'){
            cur += 'g';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'h';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'i';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='5'){
            cur += 'j';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'k';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'l';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='6'){
            cur += 'm';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'n';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'o';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='7'){
            cur += 'p';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'q';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'r';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 's';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='8'){
            cur += 't';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'u';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'v';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }

        if(digits[idx]=='9'){
            cur += 'w';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'x';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'y';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();

            cur += 'z';
            sol(idx+1,ans,digits,cur);
            cur.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};

        vector<string> ans;
        string cur="";
        sol(0,ans,digits,cur);
        return ans;
    }
};