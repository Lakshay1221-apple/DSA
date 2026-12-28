#include <iostream>
#include <stdexcept>
#include <vector>
#include <list>
using namespace std;

class hashTable{
    private:
        int size;
        vector<list<int>> table;

        int hashFunction(int key){
            return (key % size + size) % size;
        }

    public:
        hashTable(int s){
            if (s <= 0) {
                throw invalid_argument("Hash table size must be positive");
            }

            size = s;
            table.resize(size);
        }

        void insert(int key){
            int index = hashFunction(key);

            for (int value : table[index]) {
                if (value == key) {
                    cout << "Key " << key << " already exists at index " << index << endl;
                    return;
                }
            }

            table[index].push_back(key);
            cout << "Inserted key " << key << " at index " << index << endl;
        }

        bool search(int key) {
            int index = hashFunction(key);
            for (int value : table[index]) {
                if (value == key) {
                    return true;
                }
            }
            return false;
        }

        void remove(int key) {
            int index = hashFunction(key);
            table[index].remove(key);
        }

        void display(){
            cout << "Hash Table:" << endl;
            for (int i = 0; i < size; i++) {
                cout << i << " : ";
                for (int value : table[i]) {
                    cout << value << " -> ";
                }
                cout << "NULL" << endl;
            }
        }
};

int main() {
    hashTable h(10);

    h.insert(10);
    h.insert(20);
    h.insert(30);
    h.insert(25);
    h.insert(20);

    h.display();
    return 0;
}

