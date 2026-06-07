#include <iostream>
#include <string>
class Book
{
    private:
    std::string title;
    std::string author;
    std::string ISBN_num;
    bool availavility_status;
    public:
    Book(std::string& name, std::string& name2,std::string& name3):
    title(name), author(name2), ISBN_num(name3), availavility_status(true)
    {

    }
    const std::string displayName() const
    {
        return title;
    }
    const void displayDetails() const
    {
        std::cout<<"Title is:"<<title;
        std::cout<<"\nAuthor name is:"<<author;
        std::cout<<"\nISBN_num is:"<<ISBN_num;
        if(availavility_status)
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
        availavility_status = false;
    }
    void returned()
    {
        availavility_status = true;
    }
};