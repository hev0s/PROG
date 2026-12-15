#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>


using namespace std;

int globale;

void f() {
   static int stat = 12;
   cout << "statique : " << ++stat << endl;
   cout << "globale : " << globale << endl;
}

int alertoire(int min=0, int max=100) {
   static bool first = true;
   if (first) {
      srand (time(NULL));
      first = false;
   }
   /* initialize random seed: */
   return min + rand () % (max - min);
}

// ----------------------------------------
int main () {

   {
      int locale;
      cout << "locale : " << locale << endl;
   }
   f();
   f();
   cout << "globale : " << globale << endl;

   return EXIT_SUCCESS;
}
