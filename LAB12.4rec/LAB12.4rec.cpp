#include <iostream>
#include <Windows.h>
#include <iomanip>

using namespace std;

typedef int Info;
struct Elem
{
	Elem* link;
	Info info;
};
void insertHelper(Elem* T, Elem* newElem, Elem* first)
{
	if (T->link == first) 
	{
		T->link = newElem;
		newElem->link = first;
	}
	else
		insertHelper(T->link, newElem, first);
}
void insert(Elem*& L, Info value)
{
	Elem* tmp = new Elem;
	tmp->info = value;

	if (L == NULL)
	{
		L = tmp;
		tmp->link = L;
	}
	else
	{
		insertHelper(L, tmp, L);
	}
}
void PrintREC(Elem* L, Elem* first = nullptr)
{
	if (L == NULL)
		return;
	if (first == nullptr)
		first = L;
	cout << setw(4) << L->info;

	if (L->link == first)
		return;
	return PrintREC(L->link, first);
}
bool Match(Elem* L1, Elem* c1, Elem* c2, Elem* first2)
{
	if (c1->info != c2->info)
		return false;

	c1 = c1->link;
	c2 = c2->link;

	if (c1 == L1)
		return true;

	if (c2 == first2)
		return false;

	return Match(L1, c1, c2, first2);
}
bool IncludeHelper(Elem* L1, Elem* L2, Elem* first2, bool started)
{
	if (L2 == first2 && started)
		return false;
	if (L2->info == L1->info)
		if (Match(L1, L1, L2, first2))
			return true;
	return IncludeHelper(L1, L2->link, first2, true);
}
bool IncludeREC(Elem* L1, Elem* L2)
{
	if (L1 == NULL) 
		return true;
	if (L2 == NULL)
		return false;

	return IncludeHelper(L1, L2, L2, false);
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Elem* L1 = NULL,
		* L2 = NULL;

	int n, value;

	cout << "—к≥льки елемент≥в додати у список L1? ";
	cin >> n;

	for (int i = 0; i < n; i++) {
		cout << "¬вед≥ть " << i + 1 << "-й елемент: ";
		cin >> value;
		insert(L1, value);
	}
	cout << endl;
	cout << "—к≥льки елемент≥в додати у список L2? ";
	cin >> n;

	for (int i = 0; i < n; i++) {
		cout << "¬вед≥ть " << i + 1 << "-й елемент: ";
		cin >> value;
		insert(L2, value);
	}
	cout << endl;

	cout << "L1: ";
	PrintREC(L1);
	cout << endl;
	cout << "L2: ";
	PrintREC(L2);

	cout << endl;
	if (IncludeREC(L1, L2))
		cout << "L1 входить у L2" << endl;
	else
		cout << "L1 не входить у L2" << endl;

	return 0;
}