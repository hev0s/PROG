#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>
#include <stdexcept>

using namespace std;

int* create(int valeur) {
   cout << "----------------------" << endl;
   cout << "dans create"            << endl;
   int* ptr = new int(valeur);
   cout << "valeur de new  : " << *ptr << endl;
   cout << "adresse de new : " <<  ptr << endl;
   cout << "adresse de ptr : " << &ptr << endl;
   cout << "----------------------" << endl;
   return ptr;
}

void remove(int* adr) {
   cout << "----------------------" << endl;
   cout << "dans remove"            << endl;
   cout << "valeur de new  : " << *adr << endl;
   cout << "adresse de new : " <<  adr << endl;
   cout << "adresse de adr : " << &adr << endl;
   delete adr;
   cout << "----------------------" << endl;
}

//void afficher(int tab[]) {
void afficher(int* tab, size_t size) {
   cout << "taille : " << sizeof(tab) <<endl;
   cout << "tab     : " << tab        <<endl;
}

int* create_tab(size_t size) {
   return new int[10];
}

int main () {

   /*
   cout << "----------------------" << endl;
   cout << "dans main"              << endl;
   int* ptr = create(10);
   cout << "valeur de new  : " << *ptr << endl;
   cout << "adresse de new : " <<  ptr << endl;
   cout << "adresse de adr : " << &ptr << endl;
   remove(ptr);
   ptr = nullptr;

   cout << "----------------------" << endl;
   cout << "apres remove"           << endl;
//   cout << "valeur de new  : " << *ptr << endl;
   cout << "adresse de new : " <<  ptr << endl;
   cout << "adresse de adr : " << &ptr << endl;
   ptr = new int(30);

   {
      int entier = -1;
      int* ptr = &entier;
      cout << "valeur de entier   : " <<  entier << endl;
      cout << "adresse de entier  : " << &entier << endl;
      cout << "valeur de ptr      : " <<  ptr    << endl;
      cout << "valeur pointee     : " << *ptr    << endl;
      cout << "adresse de ptr     : " << &ptr    << endl;

      unsigned* ptr2 = (unsigned*)ptr;

      cout << *ptr  << endl;
      cout << *ptr2 << endl;

      string* ptr_str = nullptr;
      cout << (ptr_str + 1) << endl;
   }

   {
      int entier = 2;
      const int cste = 12;

      // un ptr non constant sur entier
      int* ptr = &entier;
      ptr = nullptr;

      // un ptr constant sur entier
      int* const ptr_cst = &entier;
      // ptr_cst = nullptr;
      *ptr_cst = 21;

      // un ptr sans RW (RO)
      const int* ptr_cst1 = &entier;
      ptr_cst1 = nullptr;

      // un const ptr sans RW (RO)
      const int* const ptr_cst2 = &entier;
      // ptr_cst2 = nullptr;
      // *ptr_cst2 = 22;

   }

   {
      int* const ptr = new int(20);
   }
   */


   array<int, 10> tab_array {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
   cout << tab_array.data() << endl;    // adresse du 1er élément
   cout << &tab_array[0] << endl;       // même adresse
   cout << &tab_array << endl;          // adresse de l'objet : même valeur en pratique
   cout << &tab_array[1] << endl;       // même adresse
   int* ptr = (int*)&tab_array;
   cout << ptr << endl;
   cout << *ptr << endl;
   cout << ptr[4] << endl;
   cout << *(ptr+4) << endl;
   cout << *(4+ptr) << endl;
   cout << 4[ptr] << endl;
   ptr = &tab_array[4];
   cout << *ptr << endl;
   cout << ptr[0] << endl;
   cout << ptr[2] << endl;
   cout << ptr[-2] << endl;
   cout << ptr[-20] << endl;
   cout << "taille : " << tab_array.size() << endl;

   vector<int> tab_vector(10);
   ptr = tab_vector.data() + 2;
   cout << "taille : " << tab_vector.size() << endl;

   {
      int tab[10];
      int* const tab_ptr = tab;
      cout << &tab[0] << endl;
      cout << &tab    << endl;
      cout << tab     << endl;
      cout << "taille : " << sizeof(tab) / sizeof(int) << endl;
      cout << "taille : " << sizeof(tab_ptr) / sizeof(int) << endl;
//      tab = &tab[1];
      cout << endl;
      cout << "taille : " << sizeof(tab) <<endl;
      cout << "tab     : " << tab        <<endl;
      afficher(tab, 10);
   }


   int* tab_ptr = new int[10] {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
   tab_ptr[3] = 21;
   delete[] tab_ptr;

   return EXIT_SUCCESS;
}
