#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;
int main() {
    //zadanie 1
    /*
    int a;
    int* b;
    b = &a;

    cout << "Podaj liczbe: ";
    cin >> *b;
    cout << *b;

    //zadanie 2
    int jakas_tablica[10] = { 0 };
    int* wsk;
    wsk = jakas_tablica;
    wsk = &jakas_tablica[0];

    for (int i = 0; i < 10; i++)
        cout << jakas_tablica[i] << " ";

    wsk = &jakas_tablica[7];
    *wsk = 77;

    for (int i = 0; i < 10; i++)
        cout << jakas_tablica[i] << " ";

    //zadanie 2.1
    int tab[10] = { 0 };
    int* p;
    p = tab;

    for (p; *p < 10; p++) {
        *p = 9;
    }

    for (int i = 0; i < 10; i++) {
        cout << tab[i] << " ";
    }

    // zadanie 3
    int n = 0;

    cout << "Podaj rozmiar tablicy: ";
    cin >> n;

    float* ptr = new float[n];

    for (int i = 0; i < n; i++) {
        ptr[i] = i;
    }

    float* wsk;
    wsk = &ptr[n];

    while (1) {
        wsk--;
        cout << "1";
        if (*wsk == 0)
            break;
    }

    delete [] ptr;
    */
    // Zadanie 4
    /*
  const int size = 4;

  int* tab = new int[size];

  for (int i = 0; i < size; i++) {
      tab[i] = rand() % 10;
      cout << tab[i] << " ";
  }

  cout << endl << "Srednia: " << srednia(tab, size) << endl;

  delete[] tab;
  */

  // Zadanie 5
    /*
  int size = 5;
  int* tab1 = new int[size];
  int* tab2 = new int[size];

  for (int i = 0; i < size; i++) {
      tab1[i] = rand() % 10;
      tab2[i] = rand() % 10;
  }

  cout << "tab1: ";
  for (int i = 0; i < size; i++) {
      cout << tab1[i] << " ";
  }
  cout << "\ntab2: ";
  for (int i = 0; i < size; i++) {
      cout << tab2[i] << " ";
  }
  cout << endl;

  int* sumTablic = sumowanie(tab1, tab2, size);

  cout << "Suma wartosci dwoch tablic: ";

  for (int i = 0; i < size; i++) {
      cout << sumTablic[i] << " ";
  }

  delete[] sumTablic;
  cout << endl;

  int* mulTablic = mnożenie(tab1, tab2, size);

  cout << "Mnozenie wartosci dwoch tablic: ";

  for (int i = 0; i < size; i++) {
      cout << mulTablic[i] << " ";
  }

  delete[] mulTablic;
  cout << endl;

  cout << "Roznica max - min w tab: " << diff(tab1, size) << endl;
  cout << "Roznica max - min w tab2: " << diff(tab2, size) << endl;

  delete[] tab1;
  delete[] tab2;
  */

  // Zadanie 6
/*
  int n;
  cout << "Podaj ilosc wierszy i kolumn pierwszej i drugiej macierzy: ";
  cin >> n;
  int** mat1 = new int* [n];
  int** mat2 = new int* [n];
  for (int i = 0; i < n; i++) {
      mat1[i] = new int[n];
  }
  for (int i = 0; i < n; i++) {
      mat2[i] = new int[n];
  }

  cout << "Podaj wartosci dla pierwszej macierzy: " << endl;
  for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
          cout << "Podaj wartosc dla [" << i << "][" << j << "]: ";
          cin >> mat1[i][j];
      }
  }

  cout << "Podaj wartosci dla drugiej macierzy: " << endl;
  for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
          cout << "Podaj wartosc dla [" << i << "][" << j << "]: ";
          cin >> mat2[i][j];
      }
  }

  for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
          mat1[i][j] += mat2[i][j];
          cout << mat1[i][j] << " ";
      }
      cout << endl;
  }
  delete[] mat1;
  delete[] mat2;
  */

  // Zadanie 7
    /*
  int n;
  cout << "Podaj ilosc wierszy i kolumn pierwszej i drugiej macierzy: ";
  cin >> n;
  int** mat1 = new int* [n];
  int** mat2 = new int* [n];
  for (int i = 0; i < n; i++) {
      mat1[i] = new int[n];
  }
  for (int i = 0; i < n; i++) {
      mat2[i] = new int[n];
  }

  cout << "Podaj wartosci dla pierwszej macierzy: " << endl;
  for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
          cout << "Podaj wartosc dla [" << i << "][" << j << "]: ";
          cin >> mat1[i][j];
      }
  }

  cout << "Podaj wartosci dla drugiej macierzy: " << endl;
  for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
          cout << "Podaj wartosc dla [" << i << "][" << j << "]: ";
          cin >> mat2[i][j];
      }
  }

  for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
          mat1[i][j] = mat1[i][j] * mat2[i][j];
          cout << mat1[i][j] << " ";
      }
      cout << endl;
  }
  delete[] mat1;
  delete[] mat2;
  */
  // Zadanie 8
/*
    int x, y;
    cout << "Podaj ilosc wierszy macierzy: ";
    cin >> x;
    cout << "Podaj ilosc kolumn macierzy: ";
    cin >> y;

    int** mat = new int* [x];
    for (int i = 0; i < x; i++){
        mat[i] = new int[y];
    }

    int** matTrsp = new int* [x];

    for (int i = 0; i < x; i++) {
        matTrsp[i] = new int[y];
    }

  cout << "Podaj wartosci dla tej macierzy: " << endl;
  for (int i = 0; i < x; i++) {
      for (int j = 0; j < y; j++) {
          cout << "Podaj wartosc dla [" << i << "][" << j << "]: ";
          cin >> mat[i][j];
      }
  }

  cout << "Macierz (" << x << "x" << y << "):" << endl;
  for (int i = 0; i < x; i++) {
      for (int j = 0; j < y; j++) {
          cout << setw(5) << mat[i][j];
      }
      cout << endl;
  }

  for (int i = 0; i < x; i++) {
      for (int j = 0; j < y; j++)
          matTrsp[j][i] = mat[i][j];
  }

  cout << "Macierz transponowana (" << y << "x" << x << "):" << endl;
  for (int i = 0; i < y; i++) {
      for (int j = 0; j < x; j++) {
          cout << setw(5) << matTrsp[i][j];
      }
      cout << endl;
  }
  delete[] mat;
  delete[] matTrsp;
  */

  // Zadanie 9
  //Zadanie9();

    // Zadanie 10
   // Zadanie10();

    // Zadanie 12
    const int size = 10;

    int** tab = new int* [size];
    for (int i = 0; i < size; i++) {
        tab[i] = new int[i + 1];
    }
    for (int i = 0; i < size; i++) {
        for (int j = 0; j <= i; j++) {
            tab[i][j] = (i + 1) * (j + 1);
        }
    }
    cout << "Tabliczka mnozenia:" << endl;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j <= i; j++) {
            cout << setw(4) << tab[i][j];
        }
        cout << endl;
    }
    delete[] tab;

}
/*
//4 zadanie 
double srednia(int* tab, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++)
        sum += tab[i];

    return static_cast<double>(sum) / size;
}
//5 zadanie
int* sumowanie(int* sumaTab, int* sumaTab2, int size) {
    int* sumaTab3 = new int[size];
    for (int i = 0; i < size; i++)
        sumaTab3[i] = sumaTab[i] + sumaTab2[i];

    return sumaTab3;
}

int* mnożenie(int* mulTab1, int* mulTab2, int size) {
    int* mulTab3 = new int[size];

    for (int i = 0; i < size; i++)
        mulTab3[i] = mulTab1[i] * mulTab2[i];

    return mulTab3;
}

int diff(int* tab, int size) {
    int max = tab[0];
    int min = tab[0];

    for (int i = 1; i < size; i++) {
        if (tab[i] > max)
            max = tab[i];
        if (tab[i] < min)
            min = tab[i];
    }
    return max - min;
}

// 9 zadanie
void Zadanie9() {
    int tab[2][2][2] = {
        {
            { 4, 2 },
            { 1, 3 },
        },
        {
            { 5, 6 },
            { 7, 8 },
        },
    };

    double srednia;
    int maks, min;

    Zadanie9Statystyki(tab, &srednia, &maks, &min);

    cout << "Srednia: " << srednia << "\n"
        << "Maksimum: " << maks << "\n"
        << "Minimum: " << min << endl;
}

void Zadanie9Statystyki(const int tab[2][2][2], double* srednia, int* maks, int* min) {
    int suma = 0;
    *maks = tab[0][0][0];
    *min = tab[0][0][0];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                suma += tab[i][j][k];
                if (tab[i][j][k] > *maks)
                    *maks = tab[i][j][k];
                if (tab[i][j][k] < *min)
                    *min = tab[i][j][k];
            }
        }
    }

    *srednia = suma / 8.0;
}

void Zadanie10() {
    int a, b, c;
    double srednia;
    int maks, min;
    cout << "Podaj wymiary tablicy (a, b, c): ";
    cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Nieprawidlowe wymiary" << endl;
        return;
    }
    int*** tab = new int** [a];
    for (int i = 0; i < a; i++) {
        tab[i] = new int* [b];
        for (int j = 0; j < b; j++) {
            tab[i][j] = new int[c];
        }
    }
    for (int i = 0; i < a; i++)
        for (int j = 0; j < b; j++)
            for (int k = 0; k < c; k++) {
                cout << "tab[" << i << "][" << j << "][" << k << "]: ";
                cin >> tab[i][j][k];
            }
 
Zadanie10Statystyki(tab, a, b, c, &srednia, &maks, &min);

cout << "Srednia: " << srednia << "\n";
cout << "Maksimum: " << maks << "\n";
cout << "Minimum: " << min << endl;

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++)
            delete[] tab[i][j];
        delete[] tab[i];
    }
    delete[] tab;
}

void Zadanie10Statystyki(int*** tab, int a, int b, int c, double* srednia, int* maks, int* min) {
    long suma = 0;
    *maks = tab[0][0][0];
    *min = tab[0][0][0];

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            for (int k = 0; k < c; k++) {
                suma += tab[i][j][k];
                if (tab[i][j][k] > *maks)
                    *maks = tab[i][j][k];
                if (tab[i][j][k] < *min)
                    *min = tab[i][j][k];
            }
        }
    }
    *srednia = static_cast<double>(suma) / (a * b * c);
}
*/