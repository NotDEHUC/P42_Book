#include <iostream>

using namespace std;

class Book {
    char* autor;
    char* name;
    char* publication;
    int year;
    int page_count;

public:
    Book(char* autor, char* name, char* publication, int year, int page_count) : autor{ new char [strlen(autor) + 1]}, name{ new char[strlen(autor) + 1] }, publication{ new char[strlen(autor) + 1] }, year{ new char[strlen(autor) + 1] }, page_count{ new char[strlen(autor) + 1] } {

    }
    Book() : Book(nullptr, nullptr, nullptr, 0, 0) {}
    Book(const Book& obj)
    {
        autor = new char[strlen(obj.autor) + 1];
        strcpy_s(autor, strlen(autor), obj.autor);
        name = new char[strlen(obj.name)];
        strcpy_s(name, strlen(name), obj.name);
        publication = new char[strlen(obj.publication)];
        strcpy_s(publication, strlen(publication), obj.publication);

        year = obj.year;
        page_count = obj.page_count;
    }
    char* getAutor()
    {
        return autor;
    }

    char* getPublication()
    {
        return publication;
    }

    int getYear()
    {
        return year;
    }

    char* getName()
    {
        return name;
    }
};

void showBooksFromThisAutor(Book* arr, int length, char* a)
{
    cout << "books from this autor" << endl;
    for (size_t i = 0; i < length; i++)
    {
        if (arr[i].getAutor() == a)
        {
            cout << arr[i].getName() << endl;
        }
    }
}

void showBooksFromThisPublication(Book* arr, int length, char* pub)
{
    cout << "books from this publication" << endl;
    for (size_t i = 0; i < length; i++)
    {
        if (arr[i].getPublication() == pub)
        {
            cout << arr[i].getName() << endl;
        }
    }
}

void showBooksAfterThisYear(Book* arr, int length, int year)
{
    cout << "books after this year" << endl;
    for (size_t i = 0; i < length; i++)
    {
        if (arr[i].getYear() > year)
        {
            cout << arr[i].getName() << endl;
        }
    }
}

int addBook(Book* arr, int length, Book newBook)
{
    length++;

    realloc(arr, sizeof(Book) * length);
    arr[length-1] = newBook;

    return length;
}
int main()
{
    Book* arr;
    int length = 10;
    arr = (Book*)malloc(sizeof(Book) * length);

    char a[] = "autor";
    char b[] = "adf";
    char pub[] = "aasd";

    Book idk(a, b, pub, 2000, 500);

    for (size_t i = 0; i < 5; i++)
    {
        arr[i] = idk;
    }

    char a2[] = "auto";
    char b2[] = "ad";
    char pub2[] = "aas";

    Book idk2(a2, b2, pub2, 1900, 500);

    for (size_t i = 5; i < 10; i++)
    {
        arr[i] = idk2;
    }

    showBooksFromThisAutor(arr, length, idk.getAutor());
    cout << endl;
    showBooksFromThisPublication(arr, length, pub2);
    cout << endl;
    showBooksAfterThisYear(arr, length, 1899);

    char a3[] = "autasdfae";
    char b3[] = "adasdae";
    char pub3[] = "aasagrsgfa";

    Book idk3(a3, b3, pub3, 2043, 321);

    addBook(arr, length, idk3);

    showBooksFromThisAutor(arr, length + 1, a3);
}