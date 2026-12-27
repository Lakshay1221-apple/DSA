#include <iostream>
#include <vector>
#include <list>

using namespace std;

class HashTable {
    private:
        int size;

        vector<list<int>> table;

        int hashFunction(int key){
            return key % size;
        }

    public:

        HashTable(int s){
            size = s;
            table.resize(size);
        }

        void insert(int key){

            int index = hashFunction(key);

            if(search(key)){
                cout << "key alredy exists" << endl;
                return;
            }

            table[index].push_front(key);
        }

        bool search(int key){
            int index = hashFunction(key);

            for(int value : table[index]){

                if(value == key){
                    return true;
                }
                else {
                    return false;
                }
            }
        }

        void remove(int key){

            int index = hashFunction(key);
            table[index].remove(key);
        }

        void display(){
            for(int i = 0; i < size; i++){
                cout << i << " : " << endl;

                for(int value : table[i]){
                    cout << value << " ";
                }
                cout << endl;
            }
        }       
};

int main(){
        
    HashTable ht(10);

    ht.insert(10);
    ht.insert(20);
    ht.insert(30);
    ht.insert(40);
    ht.insert(50);
    ht.insert(60);
    ht.insert(70);
    ht.insert(80);
    ht.insert(90);
    ht.insert(100);

    ht.display();

    cout << "Searching for 30: " << (ht.search(30) ? "Found" : "Not Found") << endl;
    cout << "Searching for 110: " << (ht.search(110) ? "Found" : "Not Found") << endl;

    ht.remove(30);
    cout << "After removing 30:" << endl;
    ht.display();

    return 0;
}
