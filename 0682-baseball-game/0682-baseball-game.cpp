class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for (string op : operations) {
            if (op == "C") {
                st.pop();
            } else if (op == "D") {
                st.push(st.top() * 2);
            } else if (op == "+") {
                int last = st.top();
                st.pop();

                int secondLast = st.top();

                st.push(last);
                st.push(last + secondLast);
            } else {
                st.push(stoi(op));
            }
        }

        int sum = 0;

        while (!st.empty()) {
            sum += st.top();
            st.pop();
        }

        return sum;
    }
};




// class Solution {
// public:
//     int calPoints(vector<string>& operations) {
//         vector<int> st;

//         for (string op : operations) {
//             if (op == "C") {
//                 st.pop_back();
//             }
//             else if (op == "D") {
//                 st.push_back(st.back() * 2);
//             }
//             else if (op == "+") {
//                 int last = st.back();
//                 int secondLast = st[st.size() - 2];
//                 st.push_back(last + secondLast);
//             }
//             else {
//                 st.push_back(stoi(op));
//             }
//         }

//         int sum = 0;

//         for (int x : st) {
//             sum += x;
//         }

//         return sum;
//     }
// };
