#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

struct SantaResource {
  int id;
  int exists;
};

int main() {

  std::vector<SantaResource> ids = {};
  std::vector<int> input = {};
  std::string elo = "";

  std::ifstream input_file("input.txt");
  while (std::getline(input_file, elo)) {
    input.push_back(std::stoi(elo));
  };

  for (int i(0); i < input.size(); i++) {
    int id = input[i];
    auto it = std::find_if(ids.begin(), ids.end(),
                           [id](const SantaResource &d) { return d.id == id; });
    if (ids.end() != it) {
      it->exists += 1;
    } else {
      SantaResource newResource;
      newResource.id = id;
      newResource.exists = 1;
      ids.push_back(newResource);
    }
  }

  std::sort(ids.begin(), ids.end(),
            [](const SantaResource &a, SantaResource &b) {
              return a.exists > b.exists;
            });

  std::cout << "Output: " << ids[0].id * ids[1].id * ids[2].id;

  return 0;
}
