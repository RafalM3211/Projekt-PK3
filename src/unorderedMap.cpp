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

void UnorderedMap::insertWithoutResize(int key, int value) {
    int index = hash(key);
    keys[index] = key;
    data[index] = value;
    used[index] = true;
}

void UnorderedMap::insert(int key, int value) {
    if(itemsCount >= resizeThreshold) increaseSize();
    insertWithoutResize(key, value);
    itemsCount++;
}

void UnorderedMap::set(int key, int value) {
    insert(key, value);
}

void UnorderedMap::increaseSize(){
    size_t oldSize = size;
    size = size*2;
    resizeThreshold = resizeThreshold*2;
    int* newKeys = new int[size]{0};
    int* newData = new int[size]{0};
    bool* newUsed = new bool[size]{false};

    int* oldKeys = keys;
    int* oldData = data;
    bool* oldUsed = used;

    keys = newKeys;
    data = newData;
    used = newUsed;

    for(int i = 0; i < oldSize; i++) {
        if(oldUsed[i]) insertWithoutResize(oldKeys[i], oldData[i]);
    };

    delete[] oldKeys;
    delete[] oldData;
    delete[] oldUsed;
}

//public
void UnorderedMap::log(){
    std::cout << "itemsCount: " << itemsCount << " resizeThreshold: " << resizeThreshold << std::endl;
    for(int i = 0; i < size; i++) {
        std::cout << "key: " << keys[i] << " value: " << data[i] << " used: " << used[i] << std::endl; 
    }
}

int UnorderedMap::operator[](int key) {
    int index = hash(key);
    return data[index];
}

UnorderedMap::~UnorderedMap(){
    delete[] keys;
    delete[] data;
    delete[] used;
}