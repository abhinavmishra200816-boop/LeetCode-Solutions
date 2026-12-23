class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        string temp = "";
        string ans = "";

        for(int i = 0; i < s.length(); i++) {

            char ch = s[i];

            if(ch != ']') {
                st.push(string(1, ch));
            }
            else {
                temp = "";

                while(!st.empty() && st.top() != "[") {
                    temp = st.top() + temp;
                    st.pop();
                }

                st.pop(); // remove [

                string numStr = "";

                while(!st.empty() && st.top().length() == 1 &&
                      isdigit(st.top()[0])) {
                    numStr = st.top() + numStr;
                    st.pop();
                }

                int num = stoi(numStr);

                string repeat = "";
                for(int j = 0; j < num; j++) {
                    repeat += temp;
                }

                st.push(repeat);
            }
        }

        while(!st.empty()) {
            ans = st.top() + ans;
            st.pop();
        }

        return ans;
    }
};