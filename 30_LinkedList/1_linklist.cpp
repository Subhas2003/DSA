#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
class List
{
    Node *head;
    Node *tail;

public:
    List()
    {
        head = tail = NULL;
    }

    void push_front(int val)
    { // O(1)
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val)
    { // O(1)
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front()
    { // O(1)
        if (head == NULL)
        {
            cout << "Linked list is empty\n";
            return;
        }
        else
        {
            Node *temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }

    void pop_back()
    { // O(n)
        if (head == NULL)
        {
            cout << "Linked List is empty\n";
            return;
        }
        else
        {
            Node *temp = head;
            while (temp->next != tail)
            {
                temp = temp->next;
            }
            temp->next = NULL; // break connection
            delete tail;
            tail = temp;
        }
    }

    void insert(int val, int pos)
    { ////O(n)
        if (pos < 0)
        {
            return;
        }

        if (pos == 0)
        {
            push_front(val);
        }

        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)
        {
            if (temp == NULL)
            {
                cout << "Invalid pos\n";
                return;
            }
            temp = temp->next;
        }
        Node *newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void printAll()
    { // O(n)
        Node *temp = head;
        while (temp != NULL)
        {
            /* code */
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    int search(int key)
    { // O(n)
        Node *temp = head;
        int idx = 0;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                return idx;
            }
            temp = temp->next;
            idx;
        }
        return -1;
    }
};

int main()
{
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    // ll.push_back(4);

    ll.insert(4, 1);

    // ll.pop_front();
    // ll.printAll();
    // ll.pop_back();
    ll.printAll();

    cout << ll.search(5) << endl;
    return 0;
}