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

    int getLength() {
        int count = 0;
        Node* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }
        return count;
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

    void bubbleSort() {
        int countLoop = 0;
        int sizeList = getLength();

        for (int pass = 0; pass < sizeList - 1; pass++) {
            bool swapped = false;
            Node* curr = head;

            for (int i = 0; i < sizeList - 1 - pass; i++) {
                if (curr->data > curr->next->data) {
                    swapElement(curr->data, curr->next->data);
                    swapped = true;
                }
                curr = curr->next;
                countLoop++;
            }

            if (!swapped) break;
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

    list.bubbleSort();

    cout << "After:  ";
    list.display();

    return 0;
}
