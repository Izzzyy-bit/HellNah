#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
   int N;
   cout << "N: ";
   cin >> N;

   if (N <= 0)
   {
      cout << "Jumlah bacaan harus lebih dari 0." << endl;
      return 1;
   }

   double *suhu = new double[N]; // array dinamis di heap

   cout << "Data:" << endl;
   for (int i = 0; i < N; i++)
   {
      cin >> suhu[i];
   }

   double batasAtas;
   cout << "Batas Atas: ";
   cin >> batasAtas;

   // hitung total, min, max
   double total = 0, minimum = suhu[0], maksimum = suhu[0];
   for (int i = 0; i < N; i++)
   {
      total += suhu[i];
      if (suhu[i] < minimum)
         minimum = suhu[i];
      if (suhu[i] > maksimum)
         maksimum = suhu[i];
   }
   double rata = total / N;

   cout << fixed << setprecision(2);
   cout << "Rata-rata: " << rata << endl;
   cout.unsetf(ios::fixed);
   cout << "Min: " << minimum << ", Max: " << maksimum << endl;

   // alarm ambang batas
   cout << "Melebihi batas pada indeks: ";
   bool ada = false;
   for (int i = 0; i < N; i++)
   {
      if (suhu[i] > batasAtas)
      {
         if (ada)
            cout << ",";
         cout << i;
         ada = true;
      }
   }
   if (!ada)
      cout << "tidak ada";
   cout << endl;

   delete[] suhu; // bebaskan memori
   return 0;
}

Cout << "dzakwan tampan" << endl
