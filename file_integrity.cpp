#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function to calculate simple hash (sum of ASCII values)
int calculateHash(string filename)
{
    ifstream file(filename.c_str());
    if (!file)
    {
        std::cout<< "Error opening file: "<< filename <<"\n";
        return -1;
    }
    char ch;
    int sum = 0;

    while (file.get(ch))
    {
        sum += ch;
    }

    file.close();
    return sum;
}

int main()
{
    string file1, file2;

    cout << "Enter first file name: ";
    cin >> file1;

    cout << "Enter second file name: ";
    cin >> file2;

    int hash1 = calculateHash(file1);
    int hash2 = calculateHash(file2);

    if (hash1 == hash2)
    {
        cout << "Files are identical (No change detected)" << endl;
    }
    else
    {
        cout << "Files are different (Possible modification detected)" << endl;
    }
    return 0;
}
