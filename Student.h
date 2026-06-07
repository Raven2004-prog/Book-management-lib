#include <iostream>
#include <string>
#include <vector>
const int MAX_BORROW_BOOKS = 3;
class Student
{
    private:
    std::string name;
    std::string id;
    std::string branch;
    int borrowed_Books_count;
    std::vector<std::string> borrowed_books_ISBN;
    public:
    Student(const std::string& n,const  std::string& i,const std::string& b):
    name(n),id(i),branch(b),borrowed_Books_count(0)
    {
        
    }
    const std::string displayName() const
    {
        return name;
    }
    void displayDetails() const
    {
        std::cout<<"Name of the student is:"<<name;
        std::cout<<"\nId of student is:"<<id;
        std::cout<<"\nBranch of student is:"<<branch;
        std::cout<<"\nThe number of books the student has borrowed is:"<<borrowed_Books_count;
    }
    const bool canBorrow() const
    {
        if(borrowed_Books_count < MAX_BORROW_BOOKS)
        return true;
        else
        return false;
    }
    void borrowed(const std::string& book_name_ISBN)
    {
        borrowed_Books_count++;
        borrowed_books_ISBN.push_back(book_name_ISBN);
    }
    void returned(const std::string& book_name_ISBN)
    {
        for(int i=0;i<borrowed_books_ISBN.size();i++)
        {
            if(borrowed_books_ISBN[i]==book_name_ISBN)
            {
                borrowed_Books_count--;
                std::cout<<"you have returned the book\n";
                borrowed_books_ISBN.erase(borrowed_books_ISBN.begin() + i);
                return;
            }
        }
        std::cout<<"You did not borrow this book\n";
    }
};