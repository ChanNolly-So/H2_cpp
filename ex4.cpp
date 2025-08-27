#include <iostream>
using namespace std;

int main(){
    string sentences[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter sentence" << (i+1) << ": ";
        getline(cin,sentences[i]);
    }
    
    for (int i = 0; i < 3; i++)
    {
        cout << "Sentence" <<(i+1) << ":" << sentences[i] << endl;
        cout << "character count:" << sentences[i].length() << endl;
    }
    
    return 0;
}