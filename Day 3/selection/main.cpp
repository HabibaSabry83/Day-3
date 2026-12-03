#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class LinkedList {
private:
    Node* head;

    void swapElement(int& n1, int& n2) {
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }

public:
    LinkedList() {
        head = nullptr;
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void append(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = newNode;
    }

    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << "\t";
            temp = temp->next;
        }
        cout << endl;
    }

    void selectionSort() {
        int countLoop = 0;

        for (Node* start = head; start != nullptr && start->next != nullptr; start = start->next) {
            Node* minNode = start;

            for (Node* i = start->next; i != nullptr; i = i->next) {
                if (i->data < minNode->data) {
                    minNode = i;
                }
                countLoop++;
            }

            swapElement(start->data, minNode->data);
        }

        cout << "No of Iterate = " << countLoop << endl;
    }
};

int main() {
    LinkedList list;
    int values[] = {5, 3, 8, 1, 2};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        list.append(values[i]);

    cout << "Before: ";
    list.display();

    list.selectionSort();

    cout << "After:  ";
    list.display();

    return 0;
}
