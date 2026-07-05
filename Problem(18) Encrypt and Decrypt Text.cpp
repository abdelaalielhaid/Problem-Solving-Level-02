#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.




string ReadText(string Masseg)
{
    string Text = "";
    cout << Masseg;
    getline(cin, Text);

    return Text;
}

string EncryptionText(string Text, short DecreyptionKey)
{
    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int) Text[i] + DecreyptionKey);
    }
    
    return Text;
}
string DecryptionText(string Text, short DecreyptionKey)
{
    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int) Text[i] - DecreyptionKey);
    }
    
    return Text;
}

int main()
{
    const short DecryptionKey = 2;
    string TextAftherEncryption, TextAftherDecryption;

    string Text = ReadText("Tetx: ");

    TextAftherEncryption = EncryptionText(Text, DecryptionKey);
    TextAftherDecryption = DecryptionText(TextAftherEncryption, DecryptionKey);

    cout << Text << endl;
    cout << TextAftherEncryption << endl;
    cout << TextAftherDecryption << endl;

    return 0; 
}





