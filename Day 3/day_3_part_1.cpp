#include <fstream>
#include <iostream>
#include <ostream>
#include <string>
#include <vector>

int main() {

  std::string output;
  std::vector<std::vector<char>> squaresBox = {};
  std::vector<std::vector<int>> corners = {};
  std::vector<std::vector<int>> validSquares = {};

  std::ifstream inputFile("input.txt");
  int line(0);
  while (std::getline(inputFile, output)) {
    std::cout << output << std::endl;
    for (int i(0); i < output.size(); i++) {
      if (output[i] == '#') {
        corners.push_back({line, i});
      }
    }
    line++;
  }
  inputFile.close();

  std::cout << "Corners: " << std::endl;

  for (int i(0); i < corners.size(); i++) {
    std::cout << "x: " << corners[i][0] << " y: " << corners[i][1] << std::endl;
  }

  for (int i(0); i < corners.size(); i++) {
    int startingCornerX = corners[i][0];
    int startingCornerY = corners[i][1];

    for (int ii(i + 1); ii < corners.size(); ii++) {
      int secondCornerX = corners[ii][0];
      int secondCornerY = corners[ii][1];
      if (secondCornerX == startingCornerX) {
        for (int iii(ii + 1); iii < corners.size(); iii++) {
          int thirdCornerX = corners[iii][0];
          int thirdCornerY = corners[iii][1];
          if (thirdCornerY == startingCornerY) {
            for (int iiii(iii + 1); iiii < corners.size(); iiii++) {
              int finalCornerX = corners[iiii][0];
              int finalCornerY = corners[iiii][1];
              int distance = secondCornerY - startingCornerY;
              if (finalCornerX == thirdCornerX &&
                  finalCornerY == secondCornerY &&
                  (distance == (thirdCornerX - startingCornerX))) {
                validSquares.push_back({startingCornerX, startingCornerY,
                                        secondCornerX, secondCornerY,
                                        thirdCornerX, thirdCornerY,
                                        finalCornerX, finalCornerY});
              }
            }
          }
        }
      }
    }
  }

  for (int i(0); i < validSquares.size(); i++) {
    std::cout << std::endl
              << i + 1 << ". Square: " << validSquares[i][0]
              << validSquares[i][1] << " " << validSquares[i][2]
              << validSquares[i][3] << " " << validSquares[i][4]
              << validSquares[i][5] << " " << validSquares[i][6]
              << validSquares[i][7] << std::endl;
  }
}
