#include <iostream>
#include <string>
using namespace std;

const int SIZE = 10;

struct Node {
    string data;
    Node* next;
};

class HashTable {
private:
    Node* table[SIZE];

public:
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = NULL;
        }
    }

    int hashFunc(string key) {
        int total = 0;
        for (int i = 0; i < key.length(); i++) {
            total += key[i];
        }
        return total % SIZE;
    }

    void insert(string key) {
        int index = hashFunc(key);
        cout << key << " masuk ke index " << index << endl;

        Node* baru = new Node;
        baru->data = key;
        baru->next = NULL;

        if (table[index] == NULL) {
            table[index] = baru;
        } else {
            Node* temp = table[index];
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = baru;
        }
    }

    void tampil() {
        cout << "\nIsi Hash Table:\n";
        for (int i = 0; i < SIZE; i++) {
            cout << i << " : ";
            Node* temp = table[i];

            if (temp == NULL) {
                cout << "-";
            } else {
                while (temp != NULL) {
                    cout << temp->data;
                    if (temp->next != NULL) cout << " -> ";
                    temp = temp->next;
                }
            }
            cout << endl;
        }
    }
};

int main() {
    HashTable ht;

    string data[] = {"Ando", "Beni", "Citra", "Doni", "Eka", "Eko", "Gina", "Intan", "Joko", "Kevin"};

    cout << "Input data:\n";
    for (int i = 0; i < 10; i++) {
        ht.insert(data[i]);
    }

    ht.tampil();

    return 0;
}