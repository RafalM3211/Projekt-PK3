#include <iostream>
#include "./headers/unorderedMap.h"


int main() {
  std::cout << "Hello wordl!" << std::endl;
  UnorderedMap map;
  map.insert(4, 9);
  map.insert(2, 7);
  std::cout << map[4] << std::endl;
  
  std::cout << map[4] << std::endl;
  /* map[1] = 1; */ //doesn't work. Sets key value but doesnt create new key if doesnt exist
  map.set(1,2);
  std::cout << map[2] << std::endl;
  map.log();
  return 0;
}