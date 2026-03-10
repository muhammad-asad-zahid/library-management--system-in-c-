#include <iostream>
#include <string>

using namespace std;

struct book
{
    string Tilte;
    string Author;
    int id;
    bool isBorrowed;
};

void getbook(book arr[], int count ){
    int id = 0;
    cout<<"======   -----+++[Book Collection]+++-----   ======="<<endl;
    cout<<"Enter the ID of book:- ";
    cin>>id;
    bool found = false;
    for (int i = 0; i < count; i++)
    {
        if (id == arr[i].id)
        {
            found = true;
            if(arr[i].isBorrowed == false)
            {
                cout<<"[YOU Got The Book]-- "<<arr[i].Tilte <<" by "<<arr[i].Author<<":---  "<<endl;
                arr[i].isBorrowed = true;
        
            }
            else{
                cout<<"[SOORY ]--- The Book("<<arr[i].Tilte <<") Is Already Taken..."<<endl;
               
            }
            break;
        }
        
    }
    if (!found)
    {
            cout<<"[WARNING! ]--- There is no book on this id....."<<endl;
        
    }
}

int displayAllBooks(book arr[], int count)
{
     cout<<"================== ----+++[Book Display]+++---- ================"<<endl;
        cout<<"ID -\t Status \t- Title(Author)  "<<endl;
        cout<<"_________________________________________________"<<endl;
    for (int i = 0; i < count; i++)
    {
        string status = (arr[i].isBorrowed) ? "[Borrowed]":"[Avaliable]";
        cout<<arr[i].id <<"\t"<<status<<" \t \""<<arr[i].Tilte<<" \" -BY- ("<<arr[i].Author<<") "<<endl;
    }
    return 0;
}

void mylist(book arr[],int count){

        cout<<"================== ----+++[My Book Collection]+++---- ================"<<endl;
        cout<<"ID  \t- Title(Author)  "<<endl;
        cout<<"_________________________________________________"<<endl;
    for (int i = 0; i < count; i++)
    {
        if (arr[i].isBorrowed)
        {
         cout<<arr[i].id <<"\t" <<arr[i].Tilte<<" \" -BY- ("<<arr[i].Author<<") "<<endl;   
        }
    }
}


int addbook(book arr[], int &count)
{
    

    int id = 0;
    cout<<"=======-------++-Book Entry-++-----=======";
    cout << "\nEnter the Id of book: ";
    cin >> id ;
    for (int i = 0; i < count; i++)
    {
        if (id == arr[i].id)
        {
            cout<<"---++[WARNING!]++--- Book is already present with this ID..."<<endl;
            return 0;
        }
        
    }

     arr[count].id = id;
    cin.ignore();
     cout << "Enter the Title of book: ";
    getline(cin, arr[count].Tilte);
    cout << "Enter the Name of Author: ";
    getline(cin, arr[count].Author);
   
    arr[count].isBorrowed = false;

    count++;
    cout << "Book is enter Successful" << endl;
    return 0;
}
    
void deletebook(book arr[],int count ){
       int id = 0;
    cout<<"  -----+++[Delete BOOK from Collection ]+++-----  "<<endl;
    cout<<"Enter the ID of book:- ";
    cin>>id;
    bool found = false;

    for (int i = 0; i < count; i++)
    {
        if (arr[i].isBorrowed)
        {
            if (arr[i].id == id)
            {
                arr[i].isBorrowed = false;
                cout<<"[Successful]-- The book ("<<arr[i].Tilte<<") is delete from your collection..."<<endl;
                found = true;
                break;
            }
            
        }
        
    }
    if (!found)
    {
        cout<<"[No Book]-- There is no book found ..."<<endl;
    }
    


    
}
  

int main()
{

    int noOfbook = 100;
    book arr[noOfbook];
    int count = 0;
    int opt;
    

    do
    {
        cout<<"\n==============================================="<<endl;
        cout<<"<<<---+++--[Library Management System]--+++--->>>"<<endl;
        cout<<"================================================="<<endl;
        cout << "1:- Add book" << endl;
        cout << "2:- Display All Books" << endl;
        cout << "3:- Borrow Book" << endl;
        cout << "4:- Delete the book from your list"<<endl;
        cout << "5:- Your Book Collection"<<endl;
        cout << "ENTER \"[0]\" FOR EXIT " << endl;

        cin >> opt;

        if (opt == 1)
        {
            addbook(arr, count);
        }
        else if (opt == 2)
        {
            displayAllBooks(arr, count);
        }else if (opt == 3)
        {
            getbook(arr , count);
           //borrowBook(arr , count);
        }else if (opt == 4 )
        {
            deletebook(arr , count);
        }
        
        else if (opt == 5)
        {
            mylist(arr , count);
        }
        
        

    } while (!(opt == 0));

    return 0;
}
