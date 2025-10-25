#include <iostream>
using namespace std;

struct node {
    int data;
    struct node* next;
};

int main() {
    node *a = NULL, *b = NULL, *c = NULL, *d = NULL;
    a = new node();
    b = new node();
    c = new node();
    d = new node();

    cout << "Enter value for the first node: ";
    cin >> a->data;
    cout << "Enter value for the second node: ";
    cin >> b->data;
    cout << "Enter value for the third node: ";
    cin >> c->data;
    cout << "Enter value for the fourth node: ";
    cin >> d->data;

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = NULL;

    cout << "The original linked list:" << endl;
    node* head = a;
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << endl;
        temp = temp->next;
    }
    if (head != NULL) {
        if (head->next == NULL) {
            delete head;
            head = NULL;
        } else {
            node* temp = head;
            node* prev = NULL;
            while (temp->next != NULL) {
                prev = temp;
                temp = temp->next;
            }
            prev->next = NULL;
            delete temp;
        }
    }

    cout << "The modified linked list after deleting the last node:" << endl;
    temp = head;
    while (temp != NULL) {
        cout << temp->data << endl;
        temp = temp->next;
    }

    return 0;
}
