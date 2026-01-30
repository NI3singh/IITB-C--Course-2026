#include <simplecpp>

char shiftUppercase(char ch, int shift) {
    shift = shift % 26;
    int pos = ch - 'A';
    int newPos = (pos - shift + 26) % 26;
    return newPos + 'A';
}

char decodeChar(char ch, int shift) {
    if (ch >= 'A' && ch <= 'Z') {
        return shiftUppercase(ch, shift);
    } else if (ch >= 'a' && ch <= 'z') {
        char upper = ch - 'a' + 'A';
        char decoded = shiftUppercase(upper, shift);
        return decoded - 'A' + 'a';
    } else {
        return ch;
    }
}

main_program
{
    char t1, t2;
    cin >> t1 >> t2;
    cout << shiftUppercase(t1, 5) << " " << shiftUppercase(t2, 5) << endl;
    cin.get(); // consume the newline/space
    char c;
    while (cin.get(c) && c != '\n')
    // cin.get allows you to ensure all chars are received from input
    // including spaces and other special characters like newlines. Normal cin >> can skip those
    // it stores the value of the character in c here.
    {
        for (int s = 0; s <= 35; s += 5)
        {
            cout << decodeChar(c, s) << " ";
        }
        cout << endl;
    }
}
