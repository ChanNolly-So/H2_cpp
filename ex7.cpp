#include <iostream>
#include <fstream>
using namespace std;

double TotalPrice(double prices[],int size) {

   double total=0;
    for (int i = 0; i < size; i++)
    {
        total += prices[i];
    }
    
    return total;
}


int main (){

    string products[3];
    double prices[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter product" << (i+1) << " name: " ;
        cin >> products[i];
        cout << "Enter the product" << (i+1) <<  " price: ";
        cin >> prices[i];
    }
    
    double* ptr=prices;
    *(ptr+2) +=20;


    double total= TotalPrice(prices,3);
    cout << "The total price is:" << total<< endl;

    ofstream outfile("Product.txt");

    for (int i = 0; i < 3; i++)
    {
        outfile<< "Product Name:" << products[i] << endl;
        outfile << "Price:$" << prices[i] << endl ;
    }
    
    outfile << "Total Price:$" << total << endl;
    outfile.close();


    ifstream inFile("Product.txt");
    string line;
    cout << "\nReading from file:" << endl;
     while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}