#include "./headers/unorderedMap.h"

int UnorderedMap::baseHash(int key, int i) {
    if(i >= size) throw "couldn't find index for value";
    return key%size + i;
}

int UnorderedMap::hash(int key, int i) {
    int index = baseHash(key, i);
    if(!keys[index] || keys[index] == key) return index;
    return hash(key, i + 1);
}

void UnorderedMap::insert(int key, int value) {
    int index = hash(key);
    keys[index] = key;
    data[index] = value;
}

void UnorderedMap::set(int key, int value) {
    insert(key, value);
}

void UnorderedMap::log(){
    for(int i = 0; i < size; i++) {
        std::cout << "key: " << keys[i] << " value: " << data[i] << std::endl; 
    }
}

int& UnorderedMap::operator[](int key) {
    int index = hash(key);
    return data[index];
}