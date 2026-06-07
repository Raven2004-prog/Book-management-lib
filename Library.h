#pragma once
#include <iostream>
#include "Book.h"
#include"Student.h"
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
    void displayBook(const std::string& book_ISBN) const
    {
        long long n = books.size();
        for(long long i = 0;i<n;i++)
        {
            if(books[i].displayISBN()==book_ISBN)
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
    const bool canborrowBook(std::string& student_name, std::string& book_ISBN) const
    {
        bool is_Student = false;
        bool have_book = false;
        long long n = books.size();
        for(long long i = 0;i<n;i++)
        {
            if(books[i].displayISBN()==book_ISBN && books[i].checkAvailibility())
            {
                have_book = true;
            }
        }
        long long n2 = students.size();
        for(long long i = 0;i<n2;i++)
        {
            if(students[i].displayName()==student_name && students[i].canBorrow())
            {
                is_Student = true;
            }
        }
        if(is_Student && have_book)
        return true;
        else if(is_Student)
        {
            std::cout<<"Book is not available\n";
        }
        else if(have_book)
        {
            std::cout<<"Student not found\n";
        }
        else
        {
            std::cout<<"Both book and student not found\n";
        }
        return false;
    }
    void borrowBook(std::string& student_name, std::string& book_ISBN)
    {
        bool can_Borrow = this->canborrowBook(student_name,book_ISBN);
        if(!can_Borrow)
        return;
        long long n = students.size();
        for(long long i = 0;i<n;i++)
        {
            if(students[i].displayName()==student_name)
            {
                students[i].borrowed(book_ISBN);
            }
        }
        long long n1 = books.size();
        for(long long i = 0;i<n1;i++)
        {
            if(books[i].displayISBN()==book_ISBN)
            {
                books[i].borrowed();            //have to change this logic
            }
        }
        std::cout<<"You have borrowed the book\n";
    }
    void returnBook(std::string& student_name, std::string& book_ISBN)
    {
        long long n = students.size();
        for(long long i = 0;i<n;i++)
        {
            if(students[i].displayName()==student_name)
            {
                students[i].returned(book_ISBN);
            }
        }
        long long n1 = books.size();
        for(long long i = 0;i<n1;i++)
        {
            if(books[i].displayISBN()==book_ISBN)
            {
                books[i].returned();
            }
        }
    }
};