#include <iostream>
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
	*/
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
}