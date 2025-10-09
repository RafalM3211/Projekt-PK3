#include <iostream>
#include "./headers/unorderedMap.h"


int main() {
  std::cout << "Hello wordl!" << std::endl;
  UnorderedMap<std::string, std::string> map;
  std::string a = "asdasd";
  map.insert("place1", a);
  map.insert("place2", a);
  map.log();

  std::cout << std::endl << map["place2"];
  return 0;
}