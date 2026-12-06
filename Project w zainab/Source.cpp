#include<iostream>
#include<string>
using namespace std;
class Library;
class Book{
	string book_name, author;
	bool available;
	int id;
public:
	Book()
	{
		book_name = "";
		author = "";
		available = true;
		id = 0;
	}
	Book(string n, string a, int i)
	{
		book_name = n;
		author = a;
		available = true;
		id = i;
	}
	void displaybook()
	{
		cout << "Book name: " << book_name << endl;
		cout << "Author name: " << author << endl;
		cout << "Book id: " << id << endl;
	}
	friend class Library;
};
class Library
{
	Book books[3];
	int count = 0;
public:
	void add_book()
	{
		int id;
		string book_name, author;
		if (count >= 3)
		{
			cout << "Library is full" << endl;
			return;
		}
		cout << "Enter book id: ";
		cin >> id;
		cin.ignore();
		for (int i = 0;i < 3;i++)
		{
			if (books[i].id == id) {
				cout << "Book already exists" << endl;
				cout << "put another id: ";
				cin >> id;
				cin.ignore();
			}
		}
		cout << "Enter author name: ";
		getline(cin, author);

		cout << "Enter book name: ";
		getline(cin, book_name);

		books[count] = Book(book_name, author, id);
		count++;
	}

	void displaybook()
	{
		for (int i = 0;i < count;i++)
		{
			cout << "Book: " << i << endl;
			books[i].displaybook();
		}
	}

	void search()
	{
		int id;
		bool found = false;
		cout << "Enter id book: ";
		cin >> id;

		for (int i = 0;i < count;i++)
		{
			if (books[i].id == id)
			{
				found = true;
				books[i].displaybook();
			}
		}
		if (!found)
		{
			cout << "Book not found" << endl;
		}
	}

	void borrow()
	{
		int id;
		bool found = false;
		cout << "Enter book id: ";
		cin >> id;
		cin.ignore();
		for (int i = 0;i < count;i++)
		{
			if (books[i].id == id)
			{
				found = true;
				if (books[i].available)
				{
					books[i].available = false;
					cout << "book borrowed" << endl;
				}
				else
				{
					cout << "Sorry book already borrowed" << endl;
				}
			}
		}
		if (!found)
		{
			cout << "Book not found" << endl;
		}
	}
	void Return()
	{
		int id;
		bool found = false;

		cout << "Enter book id: ";
		cin >> id;

		for (int i = 0;i < count;i++)
		{
			if (books[i].id == id)
			{
				found = true;

				if (!books[i].available)
				{
					books[i].available = true;
					cout << "Book returned" << endl;
				}
				else
				{
					cout << "Book already available" << endl;	
				}
			}
		}
		if (!found)
		{
			cout << "Book not found" << endl;
		}
	}
};

int main()
{
	int choice;
	class Library lib;
	while (true)
	{
		cout << "\n============ Library management system =============" << endl;
		cout << "1: Add book" << endl;
		cout << "2: search book" << endl;
		cout << "3: borrow book" << endl;
		cout << "4: return book" << endl;
		cout << "5: exit" << endl;
		cout << "====================================================\n" << endl;
		cout << "> ";
		cin >> choice;

		if (choice == 1)
		{
			for (int i = 0;i < 3;i++)
			{
				cout << "\n<Add Book>" << endl;
				lib.add_book();
			}
		}
		else if (choice == 2)
		{
			cout << "\n<Search Book>" << endl;
			lib.search();
		}
		else if (choice == 3)
		{
			cout << "\n<Borrow Book>" << endl;
			lib.borrow();
		}
		else if (choice == 4)
		{
			cout << "\n<Retrun Book>" << endl;
			lib.Return();
		}
		else if (choice == 5)
		{
			cout << "Thank you" << endl;
			break;
		}
		else
		{
			cout << "Error, choose only from 1-5" << endl;
		}
	}


	cout << "i love zainab" << endl;
	cout << "i love you sooooooooooooo much" << endl;
}