#include <bits/stdc++.h>
using namespace std;
class BookCollection
{
private:
    int books[10];

public:
    BookCollection()
    {
        for (int i = 0; i < 10; i++)
        {
            books[i] = 0;
        }
    }
    int &operator[](int index)
    {
        if (index < 0 || index >= 10)
        {
            cout << "Error:Index out of ranges!" << endl;
            exit(1);
        }
        return books[index];
    }
};
int main()
{
    BookCollection library;
    library[0] = 110;
    library[1] = 203;
    library[2] = 302;
    library[3] = 405;
    library[4] = 409;
    library[5] = 503;
    cout<<"Book Identification Numbers: "<<endl;
    for (int i = 0; i < 10; i++)
    {
        cout<<"Index "<<i<<" : "<<library[i]<<endl;
    }

    return 0;
}