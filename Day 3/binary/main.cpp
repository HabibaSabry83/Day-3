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


    Node* getMiddle(Node* start, Node* end) {
        Node* slow = start;
        Node* fast = start->next;

        while (fast != end) {
            fast = fast->next;
            if (fast != end) {
                slow = slow->next;
                fast = fast->next;
            }
        }
        return slow;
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
            }

            if (!swapped) break;
        }
    }

    bool binarySearch(int key) {
        int countLoop = 0;
        Node* start = head;
        Node* end = nullptr;

        while (start != end) {
            Node* mid = getMiddle(start, end);
            countLoop++;

            if (mid->data == key) {
                cout << "No of Iterate = " << countLoop << endl;
                return true;
            }
            else if (mid->data < key)
                start = mid->next;
            else
                end = mid;
        }

        cout << "No of Iterate = " << countLoop << endl;
        return false;
    }
};

int main() {
    LinkedList list;
    int values[] = {5, 3, 8, 1, 2};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        list.append(values[i]);

    list.bubbleSort();

    cout << "Sorted: ";
    list.display();

    int key = 5;
    if (list.binarySearch(key))
        cout << key << " found" << endl;
    else
        cout << key << " not found" << endl;

    key = 7;
    if (list.binarySearch(key))
        cout << key << " found" << endl;
    else
        cout << key << " not found" << endl;

    return 0;
}
