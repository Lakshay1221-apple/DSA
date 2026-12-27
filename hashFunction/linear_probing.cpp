#include <iostream>
using namespace std;

const int SIZE = 10;

class HashTable{

    private :
        int table[SIZE];
    
    public:
        HashTable(){
            for (int i = 0; i < SIZE; i++){
                table[i] = -1;
            }
        }

        int hashFunction(int key){
            return key  % SIZE;
        }

        void insert(int key){
            int index = hashFunction(key);

            for(int i = 0; i < SIZE; i++){
                int pos = (index + i) % SIZE;

                if(table[pos] == -1  || table[pos] == -2){
                    table[pos] = key;

                    cout << "Inserted key " << key << " at index " << pos << endl;  
                    return;
                }
                if(table[pos] == key){
                    cout << "Key " << key << " already exists at index " << pos << endl;
                    return;
                }
            }
            cout << "Hash table is full. Cannot insert key " << key << endl;
        }

        void search(int key){

            int index = hashFunction(key);

            for(int i = 0; i < SIZE; i++){
                int pos = (index + i) % SIZE;

                if(table[pos] == -1){
                    cout << "key not found" << endl;
                    return;
                }

                if(table[pos] == key){
                    cout << "Key " << key << " found at index " << pos << endl;
                    return;
                }
            }
            cout << "Key " << key << " not found in the hash table." << endl;
        }

        void remove(int key){

            int index = hashFunction(key);

            for(int i = 0; i < SIZE; i++){
                int pos = (index + i) % SIZE;

                if(table[pos] == -1){
                    cout << "Key " << key << " not found in the hash table." << endl;
                    return;                    
                }

                if(table[pos] == key){
                    table[pos] = -2;
                    cout << "Key " << key << " deleted from index " << pos << endl;
                    return;
                }
            }
            cout << "Key " << key << " not found in the hash table." << endl;
        }


        void display(){
            cout << "Hash Table: " << endl;

            for(int i = 0; i < SIZE; i++){

                if(table[i] == -1){
                    cout << i << " : " << "Empty" << endl;
                }
                else if(table[i] == -2){
                    cout << i << " : " << "Deleted" << endl;
                }
                else {
                    cout << i << " : " << table[i] << endl;
                }
                cout << endl;
            }
        }
};

int main() {

    HashTable h;

    h.insert(10);
    h.insert(20);
    h.insert(30);
    h.insert(25);

    h.display();

    cout << "\nSearching 30:\n";
    h.search(30);

    cout << "\nDeleting 20:\n";
    h.remove(20);

    h.display();

    return 0;
}
