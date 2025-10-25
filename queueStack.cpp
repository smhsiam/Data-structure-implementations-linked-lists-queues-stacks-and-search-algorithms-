#include <iostream>
#include <stack>
using namespace std;

class QueueUsingStacks {
    stack<int> stack1, stack2;
public:
    void enqueue(int value) { stack1.push(value); cout << "Enqueued: " << value << endl; }
    int dequeue() {
        if (stack1.empty() && stack2.empty()) return cout << "Queue Underflow" << endl, -1;
        if (stack2.empty()) while (!stack1.empty()) stack2.push(stack1.top()), stack1.pop();
        int front = stack2.top(); stack2.pop(); cout << "Dequeued: " << front << endl; return front;
    }
    void display() {
        if (stack1.empty() && stack2.empty()) return void(cout << "Queue is Empty" << endl);
        cout << "Queue Elements: ";
        stack<int> temp = stack2; while (!temp.empty()) cout << temp.top() << " ", temp.pop();
        stack<int> tempRev; temp = stack1; while (!temp.empty()) tempRev.push(temp.top()), temp.pop();
        while (!tempRev.empty()) cout << tempRev.top() << " ", tempRev.pop();
        cout << endl;
    }
};

int main() {
    QueueUsingStacks queue;
    queue.enqueue(10); queue.enqueue(20); queue.enqueue(30); queue.display();
    queue.dequeue(); queue.display();
    queue.enqueue(40); queue.enqueue(50); queue.display();
    queue.dequeue(); queue.dequeue(); queue.display();
    return 0;
}

