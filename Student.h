#include <iostream>
#include <string>
const int MAX_BORROW_BOOKS = 3;
class Student
{
    private:
    std::string name;
    std::string id;
    std::string branch;
    int borrowed_Books_count;
    public:
    Student(std::string& n, std::string& i, std::string& b):
    name(n),id(i),branch(b),borrowed_Books_count(0)
    {
        
    }
    const std::string displayName() const
    {
        return name;
    }
    const void displayDetails() const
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
    void borrowed()
    {
        borrowed_Books_count++;
    }
    void returned()
    {
        borrowed_Books_count--;             //have to make changes here to improve the system
    }
};