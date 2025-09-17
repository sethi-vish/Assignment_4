#include<iostream>
using namespace std;
#include<queue>
class StackByTwoQ {

    queue<int> q1,q2;

public :

    void push(int i) {
        while(!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(i);

        while(!q2.empty()) {
        q1.push(q2.front());
        q2.pop();
        }
    }
    void pop() {
        q1.pop();
    }
    int top() {
        return q1.front();
    }
    void isEmpty() {
        if(q1.empty()) {cout << "\nyour stack is empty...";} else {cout << "\nyour stack isnt empty...";}
    }
};

class StackByOneQ {
    queue<int> q1,q2;

public :

    void push(int i) {
        q1.push(i);
        for(int j=0;j<=q1.size()-1;j++){
            q1.push(q1.front());
            q1.pop();
        }
    }
    void pop() {
        q1.pop();
    }
    int top() {
        return q1.front();
    }
    void isEmpty() {
        if(q1.empty()) {cout << "\nyour stack is empty...";} else {cout << "\nyour stack isnt empty...";}
    }
};

int main() {
    int choice;
    cout << "enter the choice (1 or 2) by which way do you want to implement stack : " << endl;
    cout << "1. using two queues" << endl;
    cout << "2. using one queue" << endl;
    cin >> choice;
    if(choice==1) {
        StackByTwoQ s2;
        s2.push(1);
        s2.push(2);
        cout << s2.top();
        s2.pop();
        s2.push(1);
        cout << s2.top();
        s2.isEmpty();
        s2.pop();
        s2.pop();
        s2.isEmpty();
    }

    else if (choice==2) {
        StackByOneQ s1;
        s1.push(1);
        s1.push(2);
        cout << s1.top();
        s1.pop();
        s1.push(1);
        cout << s1.top();
        s1.isEmpty();
        s1.pop();
        s1.pop();
        s1.isEmpty();
    }

    else {
        cout << "invalid choice..." << endl;
    }

    return 0;
}