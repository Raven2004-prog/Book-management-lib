#include <iostream>
#include <string>
class Book
{
    private:
    std::string title;
    std::string author;
    std::string ISBN_num;
    bool availavility_status;
    int book_count;
    public:
    Book(const std::string& name,const  std::string& name2,const std::string& name3, const int cc):
    title(name), author(name2), ISBN_num(name3), availavility_status(true), book_count(cc)
    {

    }
    const std::string displayISBN() const
    {
        return ISBN_num;
    }
    const void displayDetails() const
    {
        std::cout<<"Title is:"<<title;
        std::cout<<"\nAuthor name is:"<<author;
        std::cout<<"\nISBN_num is:"<<ISBN_num;
        if(!availavility_status)
        std::cout<<"\nThis book is not available for borrowing";
        else
        std::cout<<"This book is available for borrowing";
    }
    const bool checkAvailibility() const
    {
        if(availavility_status)
        return true;
        else
        return false;
    }
    void borrowed()
    {
        if(book_count)
        book_count--;
        if(book_count==0)
        availavility_status = false;
    }
    void returned()
    {
        book_count++;
        availavility_status = true;
    }
};