#include <bits/stdc++.h>
using namespace std;


int findLongestValid(string expr) {
    stack<int> indices;
    indices.push(-1);

    int longest = 0;

    for (int pos = 0; pos < expr.size(); pos++) {

        if (expr[pos] == '(') {
            indices.push(pos);
        }
        else {
            if (!indices.empty())
                indices.pop();

            if (indices.empty()) {
                indices.push(pos);
            }
            else {
                int currentLength = pos - indices.top();
                if (currentLength > longest)
                    longest = currentLength;
            }
        }
    }

    return longest;
}

int main() {
    string input;
    cin >> input;

    cout << findLongestValid(input);

    return 0;
}
