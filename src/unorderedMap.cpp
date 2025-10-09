#include "./headers/unorderedMap.h"

int UnorderedMap::baseHash(int key, int i) {
    if(i >= size) throw "couldn't find index for value";
    return key%size + i;
}

int UnorderedMap::hash(int key, int i) {
    int index = baseHash(key, i);
    bool isSameKey = keys[index] == key && used[index];
    if(!used[index] || isSameKey) return index;
    return hash(key, i + 1);
}

void UnorderedMap::insert(int key, int value) {
    int index = hash(key);
    keys[index] = key;
    data[index] = value;
    used[index] = true;
}

void UnorderedMap::set(int key, int value) {
    insert(key, value);
}

void UnorderedMap::increaseSize(){
    int keys[size*2] {0};
    int newData[size*2] {0};
}

//public
void UnorderedMap::log(){
    for(int i = 0; i < size; i++) {
        std::cout << "key: " << keys[i] << " value: " << data[i] << " used: " << used[i] << std::endl; 
    }
}

int UnorderedMap::operator[](int key) {
    int index = hash(key);
    return data[index];
}