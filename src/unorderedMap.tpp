#include "./headers/unorderedMap.h"

template <typename Key_t, typename Value_t>
int UnorderedMap<Key_t, Value_t>::baseHash(Key_t key, int i) {
    size_t keyValue = hasher(key);
    if(i >= size) throw "couldn't find index for value";
    return keyValue%size + i;
}

template <typename Key_t, typename Value_t>
int UnorderedMap<Key_t, Value_t>::hash(Key_t key, int i) {
    int index = baseHash(key, i);
    bool isSameKey = keys[index] == key && used[index];
    if(!used[index] || isSameKey) return index;
    return hash(key, i + 1);
}

template <typename Key_t, typename Value_t>
void UnorderedMap<Key_t, Value_t>::insertWithoutResize(Key_t key, Value_t value) {
    int index = hash(key);
    keys[index] = key;
    data[index] = value;
    used[index] = true;
}

template <typename Key_t, typename Value_t>
void UnorderedMap<Key_t, Value_t>::insert(Key_t key, Value_t value) {
    if(itemsCount >= resizeThreshold) increaseSize();
    insertWithoutResize(key, value);
    itemsCount++;
}

template <typename Key_t, typename Value_t>
void UnorderedMap<Key_t, Value_t>::set(Key_t key, Value_t value) {
    insert(key, value);
}

template <typename Key_t, typename Value_t>
void UnorderedMap<Key_t, Value_t>::increaseSize(){
    size_t oldSize = size;
    size = size*2;
    resizeThreshold = resizeThreshold*2;
    Key_t* newKeys = new Key_t[size];
    Value_t* newData = new Value_t[size];
    bool* newUsed = new bool[size]{false};

    Key_t* oldKeys = keys;
    Value_t* oldData = data;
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
template <typename Key_t, typename Value_t>
void UnorderedMap<Key_t, Value_t>::log(){
    std::cout << "itemsCount: " << itemsCount << " resizeThreshold: " << resizeThreshold << std::endl;
    for(int i = 0; i < size; i++) {
        std::cout << "key: " << keys[i] << " value: " << data[i] << " used: " << used[i] << std::endl; 
    }
}

template <typename Key_t, typename Value_t>
Value_t UnorderedMap<Key_t, Value_t>::operator[](Key_t key) {
    int index = hash(key);
    return data[index];
}

template <typename Key_t, typename Value_t>
UnorderedMap<Key_t, Value_t>::~UnorderedMap(){
    delete[] keys;
    delete[] data;
    delete[] used;
}