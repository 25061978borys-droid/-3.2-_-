#include <iostream>
#include <string>



using namespace std;

// Структура списку
struct Elem
{
	int info; // Дані елемента
	Elem* link; // Вказівник на наступний елемент
};

// Функція для додавання елемента в початок списку
void buildList(Elem*& L, int value)
{
	Elem* tmp = new Elem;
	tmp->info = value;
	tmp->link = L;
	L = tmp;
}

// Функція для виведення списку
void printList(Elem* L)
{
	while (L != NULL)
	{
		cout << L->info << " ";
		L = L->link;
	}
	cout << endl;
}

bool isElementInList(Elem* L, int value)
{
	while (L != NULL)
	{
		if (L->info == value)
			return true;
		L = L->link;
	}
	return false;
}

bool checkConclusion(Elem* L1, Elem* L2)
{
	while (L1 != NULL) {

		if (!isElementInList(L2, L1->info))
		{
			return false;
		}
		L1 = L1->link;
	}
	return true;
}

void deleteList(Elem*& L)
{
	while (L != NULL)
	{
		Elem* tmp = L->link;
		delete L;
		L = tmp;
	}
}


int main()
{
	Elem* L1 = NULL;
	Elem* L2 = NULL;

	buildList(L1, 4);
	buildList(L1, 2);
	buildList(L1, 1);


	buildList(L2, 4);
	buildList(L2, 2);
	buildList(L2, 5);
	buildList(L2, 3);
	buildList(L2, 1);

	cout << "List L1: "; printList(L1);
	cout << "List L2: "; printList(L2);

	bool result = checkConclusion(L1, L2);

	cout << "\n Conclusion of check:  ";
	if (result)
		cout << "All elements L1 are in list L2" << endl;
	else
		cout << "NOT all elements L1 are in list L2" << endl;

	deleteList(L1);
	deleteList(L2);

	return 0;

}