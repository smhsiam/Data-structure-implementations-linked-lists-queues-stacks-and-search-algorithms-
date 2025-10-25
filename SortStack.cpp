#include<iostream>
#include<algorithm>
using namespace std;

class Stack {
private:
    int stack[100];
    int top;
    int MAX_SIZE;
public:
    Stack(int MaxSize) {
        MAX_SIZE = MaxSize;
        top = -1;
    }
    void push(int element) {
        if (top == MAX_SIZE - 1) {
            cout << "Stack Overflow" << endl;
            return;
        }
        stack[++top] = element;
        cout << "Pushed " << element << endl;
    }
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
            return;
        }
        cout << "Popped " << stack[top--] << endl;
    }
    void display() {
        if (top == -1) {
            cout << "Stack is Empty" << endl;
            return;
        }
        cout << "Stack Elements: ";
        for (int i = 0; i <= top; i++) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
    void reverseStack() {
        if (top == -1) {
            cout << "Stack is Empty, cannot reverse" << endl;
            return;
        }
        int left = 0, right = top;
        while (left < right) {
            swap(stack[left], stack[right]);
            left++;
            right--;
        }
        cout << "Stack Reversed" << endl;
    }
    void sortStack() {
        if (top == -1) {
            cout << "Stack is Empty, cannot sort" << endl;
            return;
        }
        sort(stack, stack + top + 1);
        cout << "Stack Sorted" << endl;
    }
};

int main() {
    Stack stack(5);
    stack.display();

    stack.push(30);
    stack.push(10);
    stack.push(50);
    stack.push(20);
    stack.push(40);
    stack.display();

    stack.reverseStack();
    stack.display();

    stack.sortStack();
    stack.display();

    stack.pop();
    stack.display();

    return 0;
}
