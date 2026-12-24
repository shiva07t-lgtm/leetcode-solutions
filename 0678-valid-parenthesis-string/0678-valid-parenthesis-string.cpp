class Solution {
public:
    bool checkValidString(string s) {
        
        int n=s.length();

        stack<int>openSt;
        stack<int>asteriskSt;

        for(int i=0;i<n;i++){

            if(s[i]=='('){
                openSt.push(i);
            }else if(s[i]=='*'){
                asteriskSt.push(i);
            }else{
                if(!openSt.empty()){
                    openSt.pop();
                }
                else if(!asteriskSt.empty()){
                    asteriskSt.pop();
                }else{
                    return false;
                }
            }
        }
        //example-->*(())(*
        while(!openSt.empty()&&!asteriskSt.empty()){
            if(openSt.top()>asteriskSt.top()){
                return false;
            }
            openSt.pop();
            asteriskSt.pop();
        }
        return openSt.empty();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna