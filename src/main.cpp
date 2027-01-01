#include <iostream>
#include <fstream>
#include <array>
using namespace std;

int main()
{
    ifstream file("samples/sample.txt", ios::binary);

    if(!file)
    {
        cout << "Unable to open file\n";
        return 1;
    }

    array<int, 256> freq = {};

    char ch;
    int total = 0;

    while(file.get(ch))
    {
        unsigned char byte = static_cast<unsigned char>(ch);

        freq[byte]++;
        total++;
    }

    cout << "Frequency Table:\n\n";

    for(int i = 0; i < 256; i++)
    {
        if(freq[i] > 0)
        {
            cout << "Byte: " << i
                 << " Frequency: " << freq[i] << '\n';
        }
    }

    cout << "\nTotal bytes: " << total << '\n';

    file.close();

    return 0;
}
