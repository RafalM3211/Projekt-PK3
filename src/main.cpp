#include <iostream>
#include "./headers/unorderedMap.h"


int main() {
  std::cout << "Hello wordl!" << std::endl;
  UnorderedMap map;
  map.insert(4, 9);
  map.insert(2, 7);
  map.insert(12, 4);
  map.insert(0, 1);
  map.insert(1, 1);
  map.insert(3, 31);
  map.insert(31, 32);
  map.insert(32, 33);
  map.insert(7, 7);
  map.insert(7, 7);
  map.insert(10, 10);
  map.log();

  return 0;
}