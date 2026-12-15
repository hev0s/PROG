#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <stdexcept>
#include <array>
#include <numbers>
#include <vector>
#include <string>

using namespace std;

//---------------------------------

int aleatoire(int min, int max) {
   static bool first = true;
   if (first) {
      srand (time(NULL));
      first = false;
   }
   return min + rand() % (max - min);;
}

int* create_int(int valeur) {
   return new int(valeur);
}

int main () {

   cout << aleatoire(5, 10) << endl;
   cout << aleatoire(5, 10) << endl;

   {
      int entier = 12;
      const int cste = 21;

      int* ptr = &entier;

      cout << "valeur de entier  : " <<  entier << endl;
      cout << "adresse de entier : " << &entier << endl;

      cout << "contenu de ptr    : " <<   ptr << endl;
      cout << "adresse de ptr    : " <<  &ptr << endl;
      cout << "valeur pointee    : " <<  *ptr << endl;
   }


   int* adresse = nullptr;
   {
      int* ptr = create_int(5);
      adresse = ptr;
   }
   cout << *adresse << endl;
   cout << adresse << endl;
   delete adresse;
   adresse = nullptr;
   cout << adresse << endl;
   if (adresse) {
      cout << *adresse << endl;
   }

   {
            int variable = 12;
      const int constante = 34;

      // pointeur non-constant sur variable
      int* ptr1 = &variable;
      *ptr1 = 98;
      ptr1 = nullptr;

      // pointeur constant sur variable
      int* const ptr2 = &variable;
      *ptr2 = 98;
      //ptr2 = nullptr;

      // pointeur non-constant sur constante
      const int* ptr3 = &constante;
      // *ptr3 = 98;
      ptr3 = nullptr;

      // pointeur constant sur constante
      const int* const ptr4 = &variable;
      //*ptr4 = 98;
      //ptr4 = nullptr;
   }
   return EXIT_SUCCESS;
}
