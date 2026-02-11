//Done by:
//Munezero Impano Christella
//Izere Joshua
//Izere Louise from Y2B

#include <bits/stdc++.h>
using namespace std;

class ArrayQueue {
private:
    static const int SIZE = 5;
    int first;
    int rear;
    int rem;
    int arr[SIZE];
public:
    ArrayQueue() {
        first = -1;
        rear = -1;
        rem = 0;
    }

    bool isEmpty() {
        return rem == 0;
    }

    bool isFull() {
        return rem == SIZE;
    }

    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full" << endl;
            return;
        }

        if (isEmpty()) {
            first=0;
        }

        rear = (rear + 1) % SIZE;
        arr[rear] = x;
        rem++;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }

        first = (first + 1) % SIZE;
        rem--;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue empty" << endl;
            return;
        }

        int i = first;
		for (int cnt = 0; cnt < rem; cnt++) {
        cout << arr[i] << " ";
        i = (i + 1) % SIZE;
}
        
        cout << endl; 
    }

    int count() {
        return rem;
    }

    int getFirst() {
      return first;
    }

    int getRear() {
      return rear;
    }
};

int main() {
    ArrayQueue q;
    int choice, value;

    while (true) {
        cout << "\n--- Queue Menu ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Count elements\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.enqueue(value);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.display();
                break;

            case 4:
                cout << "Queue count: " << q.count() << endl;
                break;

            case 5:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
    return 0;
}




