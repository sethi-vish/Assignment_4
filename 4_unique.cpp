#include <iostream>
#include <queue>
using namespace std;

int main()
{
    string s;
    cout << "enter the string : ";
    cin >> s;
    queue<char> q;
    int freq[500] = {0};
    for (char c : s)
    {
        freq[c]++;
        q.push(c);
        while (!q.empty() && freq[q.front()] > 1)
            q.pop();
    }
        if (q.empty()) {
            cout << "no such element..." << endl;
        }
        else
        {
            cout << "first unique element is : " << q.front() << endl;
        }
    return 0;
}