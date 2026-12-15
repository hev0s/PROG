#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>
#include <stdexcept>

using namespace std;

int aleatoire(int min, int max) {
   static bool first = true;
   if (first) {
      first = false;
      srand(time(NULL));
   }

   return min + rand() % (max - min);
}

int main () {
   cout << aleatoire(1, 10) << endl;

   return EXIT_SUCCESS;
}
