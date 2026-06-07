#include <iostream>
#include <Book.h>
#include<Student.h>
#include<vector>
class Library
{
    private:
    std::vector<Book> books;
    std::vector<Student> students;
    public:
    Library() = default;
    void addBook(const Book& book)
    {
        books.push_back(book);
    }
    void addStudent(const Student& student)
    {
        students.push_back(student);
    }
    void displayBook(const std::string& book_name) const
    {
        long long n = books.size();
        for(long long i = 0;i<n;i++)
        {
            if(books[i].displayName()==book_name)
            {
                books[i].displayDetails();
            }
        }
    }
    void displayStudent(const std::string& student_name) const
    {
        long long n = students.size();
        for(long long i = 0;i<n;i++)
        {
            if(students[i].displayName()==student_name)
            {
                students[i].displayDetails();
            }
        }
    }
};