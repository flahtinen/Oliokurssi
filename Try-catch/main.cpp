#include <iostream>

using namespace std;

int main()
{
    int number=1;
    string word;

    while(number != 999)
    {
        cout<<"Anna kokonaisluku: ";
        cin>>word;
        try{
            number=stoi(word);
            cout<<"Kaksinkertaisena luku= "<<2*number<<endl;
        }
        catch(...) {
            cout<<"Jokin meni vikaan"<<endl;
        }
        }
    return 0;
}
