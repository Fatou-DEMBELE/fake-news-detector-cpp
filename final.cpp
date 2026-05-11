#include <iostream>
#include <string>
#include <stack>
#include <queue>

using namespace std;

class FakeNewsDetector {
public:
    string news;
    int score;

    void analyze() {
        string words[] = {
            "miracle","secret","shocking","cure","doctors",
            "guarantee","instant","100%","exclusive","breakthrough"
        };

        int size = sizeof(words) / sizeof(words[0]);
        cout << "\nTotal words in database: " << size << endl;

        int matrix[1][10] = {0};
        stack<string> st;
        queue<string> q;

        score = 0;
        cout << "\nStarting analysis...\n";

        for (int i = 0; i < size; i++) {
            if (news.find(words[i]) != string::npos) {
                score++;
                matrix[0][i] = 1;
                st.push(words[i]);
                q.push(words[i]);
                cout << "Suspicious word detected: " << words[i] << endl;
            } else {
                matrix[0][i] = 0;
            }
        }

        int* ptr = &score;
        cout << "\nScore using pointer: " << *ptr << endl;

        cout << "\nDisplaying stack (LIFO):\n";
        if (st.empty()) {
            cout << "No suspicious words found.\n";
        } else {
            while (!st.empty()) {
                cout << st.top() << endl;
                st.pop();
            }
        }

        cout << "\nDisplaying queue (FIFO):\n";
        if (q.empty()) {
            cout << "No suspicious words found.\n";
        } else {
            while (!q.empty()) {
                cout << q.front() << endl;
                q.pop();
            }
        }

        cout << "\nTotal suspicious words found: " << score << endl;

        if (score == 0) {
            cout << "Credibility: HIGH (likely real)\n";
        } else if (score <= 3) {
            cout << "Credibility: MEDIUM (be careful)\n";
        } else {
            cout << "Credibility: LOW (likely fake)\n";
        }

        cout << "\nMatrix result (0=not found, 1=found):\n";
        for (int i = 0; i < size; i++) {
            cout << matrix[0][i] << " ";
        }
        cout << endl;

        cout << "\nDetailed explanation:\n";
        cout << "- Each word is checked one by one.\n";
        cout << "- If a word is found, score increases.\n";
        cout << "- Stack = LIFO (last detected shown first).\n";
        cout << "- Queue = FIFO (first detected shown first).\n";
        cout << "- Matrix shows presence of words.\n";

        cout << "\nMemory information:\n";
        cout << "Total array memory (bytes): " << sizeof(words) << endl;
        cout << "Single element size (bytes): " << sizeof(words[0]) << endl;

        int totalbytes = sizeof(words);
        int elementbytes = sizeof(words[0]);
        int calculatedSize = totalbytes / elementbytes;

        cout << "Calculated size again: " << calculatedSize << endl;

        cout << "\nTime complexity explanation:\n";
        cout << "The loop runs once per word.\n";
        cout << "Time complexity: O(N)\n";

        cout << "\nExtra output for clarity:\n";
        for (int i = 0; i < size; i++) {
            cout << "Index " << i << " -> " << words[i] << endl;
        }

        cout << "\nEnd of analysis section.\n";
    }
};

int main() {
    FakeNewsDetector detector;
    cout << "Enter a news headline:\n";
    getline(cin, detector.news);

    detector.analyze();

    cout << "\nProgram finished successfully.\n";
    cout << "\nThank you for using fake news detector.\n";

    return 0;
}                                                                                                                                
