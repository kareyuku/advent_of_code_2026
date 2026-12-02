#include <fstream>
#include <iostream>
#include <string>

int main() {
  std::string pattern = "roygbv";
  std::string road = "";

  std::ifstream inputFile("input.txt");

  while (std::getline(inputFile, road)) {
  }

  inputFile.close();

  int position(0);
  int distance(0);
  int progress(0);
  int i(0);
  int lastSeen(0);

  do {
    char currentTarget = road[progress];
    if (position == pattern.size()) {
      position = 0;
    }
    if (currentTarget == pattern[position] && lastSeen != i) {
      progress++;
      lastSeen = i;
      continue;
    } else {
      distance++;
      position++;
    }
    i++;
  } while (progress < road.size());

  std::cout << "Total distance: " << distance;

  return 0;
}
