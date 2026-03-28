#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class ReverseStrings {
    vector<string> arr;
    stack<string> st;

public:
    // Constructor
    ReverseStrings() {
        cout << "Enter number of strings: ";
        int n;
        cin >> n;
        cin.ignore();

        cout << "Enter strings:\n";
        for(int i = 0; i < n; i++) {
            string s;
            getline(cin, s);
            arr.push_back(s);
        }
    }

    // Function to reverse
    void reverseArray() {
        for(string s : arr)
            st.push(s);

        cout << "\nReversed Order:\n";
        while(!st.empty()) {
            cout << st.top() << endl;
            st.pop();
        }
    }

    // Destructor
    ~ReverseStrings() {
        cout << "\nObject Destroyed.\n";
    }
};

int main() {
    int choice;
    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Reverse Strings\n";
        cout << "2. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                ReverseStrings obj;
                obj.reverseArray();
                break;
            }
            case 2:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while(choice != 2);

    return 0;
}